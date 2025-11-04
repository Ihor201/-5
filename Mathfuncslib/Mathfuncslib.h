#pragma once
// Mathfuncslib.h
// Static library header for Mymathfuncs

namespace Mathfuncs {

class Mymathfuncs {
public:
    // Returns a + b
    static double Add(double a, double b);

    // Returns a - b
    static double Subtract(double a, double b);

    // Returns a * b
    static double Multiply(double a, double b);

    // Returns a / b
    // If b == 0 -> throws std::invalid_argument
    static double Divide(double a, double b);
};

} // namespace Mathfuncs
