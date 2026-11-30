#ifndef NUMBER_HPP
#define NUMBER_HPP

#include <string>
#include <vector>

class Number {
protected:
    int Digits;
    int* Data;
    bool Negative;

    std::vector<int> Mag() const;
    void SetFromMag(std::vector<int> m, bool negative);
    static int CmpMag(const std::vector<int>& a, const std::vector<int>& b);
    static std::vector<int> AddMag(const std::vector<int>& a, const std::vector<int>& b);
    static std::vector<int> SubMag(const std::vector<int>& a, const std::vector<int>& b);
    static void SignedAdd(const std::vector<int>& a, bool an, const std::vector<int>& b, bool bn,
                          std::vector<int>& r, bool& rn);
    bool ParseDigits(const std::string& s);

public:
    Number();
    explicit Number(int digits);
    Number(const Number& other);
    Number& operator=(const Number& other);
    virtual ~Number();

    void SetDigits(int digits);
    void ChangeSign();

    int GetDigits() const { return Digits; }
    bool IsNegative() const { return Negative; }
    int GetDigit(int i) const { return (i >= 0 && i < Digits) ? Data[i] : 0; }
    std::string ToString() const;
};

class IntegerNumber : public Number {
public:
    IntegerNumber();
    explicit IntegerNumber(const std::string& s);

    void ShiftLeft(int n);
    void ShiftRight(int n);

    IntegerNumber operator+(const IntegerNumber& other) const;
    IntegerNumber operator-(const IntegerNumber& other) const;
};

class RealNumber : public Number {
    int Point;

    void Align(int point);

public:
    RealNumber();
    explicit RealNumber(const std::string& s);
    RealNumber(const RealNumber& other);
    RealNumber& operator=(const RealNumber& other);

    int GetPoint() const { return Point; }
    void Round(int places);

    RealNumber operator+(const RealNumber& other) const;
    RealNumber operator-(const RealNumber& other) const;
    std::string ToString() const;
};

#endif
