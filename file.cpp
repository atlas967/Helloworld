// Compile
// g++ -Wall -Wextra -std=c++20 file.cpp -o calc

#include <iostream>
#include <cmath>

using namespace std;

float addition(float a, float b) {
    return a + b;
} 

float subtraction(float a, float b) {
    return a - b;
}

float multiplied(float a, float b) {
    return a * b;
}

float divided(float a, float b) {
    if (b == 0) {
        cerr << "Error: division by zero\n";
        return 0;
    }
    return a / b;
}
float mod(float a, float b) {
    if (b == 0) {
        cerr << "Error: modulo by zero\n";
        return 0;
    }
    return fmod(a, b);
}
float power(float a, float b) {
    float result = pow(a,b);
    return result;
}

int main() {
    cout << "Hello, World!" << endl;
    float a, b;
    char op;
    cout << "Enter: <number> <operator> <number> (e.g. 5 + 3): ";
    cin >> a >> op >> b;

    switch (op)
    {
    case '+' : cout << addition(a,b) << '\n'; break;
    case '-' : cout << subtraction(a,b) << '\n'; break;
    case 'x' : cout << multiplied(a,b) << '\n'; break;
    case '/' : cout << divided(a,b) << '\n'; break;
    // Add more operations
    case '%' : cout << mod(a,b) << '\n'; break;
    case '^' : cout << pow(a,b) << '\n'; break;

    default: cout << "Unknown operator\n";
    }
    return 0;
}

