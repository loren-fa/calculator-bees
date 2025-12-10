#include <iostream>
#include<cmath>
using namespace std;
class SimpleCalculator {
public:
    double add(double num1, double num2) { return num1 + num2; }
    double subtract(double num1, double b) { return num1 - num2; }
    double multiply(double num1, double b) { return num1 * num2; }
    double divide(double num1, double num2) {
        if (b != 0) {
            return num1 / num2;
        } else {
            cout << "Error: Division by zero!" <<endl;
            return 0;
        }
    }
};
class ScientificCalculator : public SimpleCalculator {
public:
    double squareRoot(double num) { return sqrt(num); }
    double power(double base, double exp) { return pow(base, exp); }

    double logarithm(double num) { return log10(num); }
};

int main()
{SimpleCalculator simpCalc;
    cout << "10 + 5 = " << simpCalc.add(10, 5) << endl;
    cout << "10 - 5 = " << simpCalc.subtract(10, 5) << endl;
    cout << "10 * 5 = " << simpCalc.multiply(10, 5) << endl;
    cout << "10 / 5 = " << simpCalc.divide(10, 5) << endl;
    ScientificCalculator sciCalc;

    cout << "8 + 9 = " << sciCalc.add(8, 9) << endl;

    cout << "Square Root of 16 = " << sciCalc.squareRoot(16) <<endl;
    cout << "2^3 = " << sciCalc.power(2, 3) << endl;
    cout << " logarithm(8) = " << sciCalc.logarithm(8) << endl;


    return 0;
}
