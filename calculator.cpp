#include <iostream>
using namespace std;

int main() {
    double num1, num2;
    int choice;

    cout << "Calculator\n";
    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    cout << "\n1. Subtraction\n";
    cout << "2. Multiplication\n";
    cout << "3. Division\n";
    cout << "Enter choice (1-3): ";
    cin >> choice;

    switch(choice) {
        case 1:
            cout << "Result = " << num1 - num2;
            break;

        case 2:
            cout << "Result = " << num1 * num2;
            break;

        case 3:
            if(num2 != 0)
                cout << "Result = " << num1 / num2;
            else
                cout << "Cannot divide by zero";
            break;

        default:
            cout << "Invalid choice";
    }

    return 0;
}