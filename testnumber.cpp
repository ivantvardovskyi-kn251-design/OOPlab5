#include <fstream>
#include <iostream>
#include <string>
#include <windows.h>

#include "number.hpp"

std::ofstream out;

void Print(const std::string& s) {
    std::cout << s << "\n";
    out << s << "\n";
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    out.open("output.txt");
    std::ifstream in("input.txt");
    std::string i1, i2, r1, r2;
    int shift, places;
    in >> i1 >> i2 >> shift >> r1 >> r2 >> places;

    Print("=== Батьківський клас Number ===");
    Number n(4);
    Print("Number(4): " + n.ToString() + ", розрядність " + std::to_string(n.GetDigits()));
    n.SetDigits(7);
    n.ChangeSign();
    Print("Після SetDigits(7) і ChangeSign(): " + n.ToString() + ", розрядність " + std::to_string(n.GetDigits()));

    Print("\n=== Похідний клас IntegerNumber ===");
    IntegerNumber a(i1), b(i2);
    Print("a = " + a.ToString() + " (розрядність " + std::to_string(a.GetDigits()) + ")");
    Print("b = " + b.ToString() + " (розрядність " + std::to_string(b.GetDigits()) + ")");
    Print("a + b = " + (a + b).ToString());
    Print("a - b = " + (a - b).ToString());
    Print("b - a = " + (b - a).ToString());
    IntegerNumber c(a);
    c.ShiftLeft(shift);
    Print("a << " + std::to_string(shift) + " розряди = " + c.ToString());
    c.ShiftRight(shift + 2);
    Print("потім >> " + std::to_string(shift + 2) + " розряди = " + c.ToString());
    c.SetDigits(3);
    Print("SetDigits(3) (залишає 3 молодші цифри) = " + c.ToString());

    Print("\n=== Похідний клас RealNumber ===");
    RealNumber x(r1), y(r2);
    Print("x = " + x.ToString() + " (цифр після точки: " + std::to_string(x.GetPoint()) + ")");
    Print("y = " + y.ToString() + " (цифр після точки: " + std::to_string(y.GetPoint()) + ")");
    Print("x + y = " + (x + y).ToString());
    Print("x - y = " + (x - y).ToString());
    RealNumber z(x);
    z.Round(places);
    Print("x округлене до " + std::to_string(places) + " знаків = " + z.ToString());
    RealNumber w("-0.995");
    w.Round(2);
    Print("-0.995 округлене до 2 знаків = " + w.ToString());

    Print("\nРезультати записано у файл output.txt");
    return 0;
}
