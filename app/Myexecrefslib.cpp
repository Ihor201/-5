// Myexecrefslib.cpp
#include <iostream>
#include "Mathfuncslib.h"

int main() {
    double a = 7.4;
    double b = 99.0;

    try {
        std::cout << "a + b = " << Mathfuncs::Mymathfuncs::Add(a, b) << std::endl;
        std::cout << "a - b = " << Mathfuncs::Mymathfuncs::Subtract(a, b) << std::endl;
        std::cout << "a * b = " << Mathfuncs::Mymathfuncs::Multiply(a, b) << std::endl;
        std::cout << "a / b = " << Mathfuncs::Mymathfuncs::Divide(a, b) << std::endl;
    } catch (const std::exception &e) {
        std::cerr << "Error: " << e.what() << std::endl;
        return 1;
    }
    return 0;
}
