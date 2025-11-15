#include <iostream>
#include <vector>
#include <string>
#include <math.h>

using namespace std;

class Function
{
private:
    int numerator;
    int denominator;

public:
    Function(int num, int den);
    string toString();
    double toDouble();
};

Function ::Function(int num, int den) : numerator(num), denominator(den != 0 ? den : 1)
{
}

string Function::toString()
{
    string result = (numerator * denominator > 0) ? "" : "-";
    // abs: provides absolute value of a number meaning it removes any negative sign and returns the positive magnitude
    int whole = abs(numerator) / abs(denominator);
    int remainder = abs(numerator) % abs(denominator);

    if (numerator == 0 && denominator == 0)
    {
        result = '0';
    }
    else
    {
        if (whole > 0)
        {
            result += to_string(whole);
        }
        if (whole > 0 && remainder > 0)
        {
            result += ' ';
        }
        if (remainder > 0)
        {
            result += to_string(abs(remainder)) + '/' + to_string(abs(denominator));
        }
    }
    return result;
}

double Function::toDouble()
{
    return double(numerator) / double(denominator);
}

int main()
{
    int num, den;
    string input = "";
    getline(cin, input);

    // Function fraction(num, den);

    if (2 == sscanf(input.c_str(), "%d / %d", &num, &den))
    {
        // object is created inside if because it prevents invalid objects
        Function fraction(num, den); // Create ONLY if the input is valid i.e. the input of 2 integer value
        cout << fraction.toString() << " is " << fraction.toDouble() << " in decimal" << endl;
    }
    else
    {
        cout << "Unrecognized input format" << endl;
    }

    return 0;
}
