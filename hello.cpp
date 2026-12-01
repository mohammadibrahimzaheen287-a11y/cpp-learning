#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b;
    char op;
    char again = 'y';

    cout << "Simple C++ Calculator\n";
    cout << "Operators: + - * / % ^\n\n";

    while (again == 'y' || again == 'Y') {
        cout << "Enter expression (e.g. 5 + 3): ";
        if (!(cin >> a >> op >> b)) {
            cout << "Invalid input.\n";
            cin.clear();
            cin.ignore(10000, '\n');
            continue;
        }

        switch (op) {
            case '+': cout << "Result: " << a + b << "\n"; break;
            case '-': cout << "Result: " << a - b << "\n"; break;
            case '*': cout << "Result: " << a * b << "\n"; break;
            case '/':
                if (b == 0) cout << "Error: division by zero.\n";
                else cout << "Result: " << a / b << "\n";
                break;
            case '%':
                if (b == 0) cout << "Error: modulo by zero.\n";
                else cout << "Result: " << fmod(a, b) << "\n";
                break;
            case '^': cout << "Result: " << pow(a, b) << "\n"; break;
            default: cout << "Unknown operator.\n";
        }

        cout << "Calculate again? (y/n): ";
        cin >> again;
    }

    cout << "Goodbye!\n";
    return 0;
}
