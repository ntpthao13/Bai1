#include "mathlib.h"
#include <cmath>
#include <stdexcept>

namespace mathlib {

    int add(int a, int b) {
        return a + b;
    }

    int subtract(int a, int b) {
        return a - b;
    }

    int multiply(int a, int b) {
        return a * b;
    }

    float divide(int a, int b) {
        if (b == 0)
            throw std::invalid_argument("Division by zero");
        return static_cast<float>(a) / b;
    }

    double power(double base, int exponent) {
        return std::pow(base, exponent);
    }

    double square_root(double x) {
        if (x < 0)
            throw std::invalid_argument("Negative input for square root");
        return std::sqrt(x);
    }

}