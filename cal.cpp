#include <iostream>
using namespace std;

// Function definitions
float add(float a, float b)       { return a + b; }
float subtract(float a, float b)  { return a - b; }
float multiply(float a, float b)  { return a * b; }
float divide(float a, float b)    { return b != 0 ? a / b : 0; }
int mod(int a, int b)             { return b != 0 ? a % b : 0; }

int main() {
    int choice;
    float num1, num2;

    do {
        // Menu
        cout << "\n=== Simple Calculator ===\n";
        cout << "1. Addition\n";
        cout << "2. Subtraction\n";
        cout << "3. Multiplication\n";
        cout << "4. Division\n";
        cout << "5. Modulus\n";
        cout << "6. Exit\n";
        cout << "Choose an operation (1-6): ";
        cin >> choice;

        if (choice == 6) {
            cout << "Exiting... Thank you!\n";
            break;
        }

        cout << "Enter first number: ";
        cin >> num1;
        cout << "Enter second number: ";
        cin >> num2;

        switch (choice) {
            case 1:
                cout << "Result: " << add(num1, num2) << endl;
                break;
            case 2:
                cout << "Result: " << subtract(num1, num2) << endl;
                break;
            case 3:
                cout << "Result: " << multiply(num1, num2) << endl;
                break;
            case 4:
                if (num2 != 0)
                    cout << "Result: " << divide(num1, num2) << endl;
                else
                    cout << "Error: Division by zero!\n";
                break;
            case 5:
                if ((int)num2 != 0)
                    cout << "Result: " << mod((int)num1, (int)num2) << endl;
                else
                    cout << "Error: Modulus by zero!\n";
                break;
            default:
                cout << "Invalid choice. Try again.\n";
        }

    } while (true);

    return 0;
}