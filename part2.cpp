
#include <iostream>
using namespace std;

int addition(int num1, int num2)
{
    return num1 + num2;
}

int subtraction(int num1, int num2)
{
    return num1 - num2;
}

int multiplication(int num1, int num2)
{
    return num1 * num2;
}

int division(int num1, int num2)
{
    return num1 / num2;
}

int modulo(int num1, int num2)
{
    return num1 % num2;
}

int main()
{
    int choice;
    int num1, num2;

    do
    {
        cout << "\nArithmetic Menu" << endl;
        cout << "1. Addition" << endl;
        cout << "2. Subtraction" << endl;
        cout << "3. Multiplication" << endl;
        cout << "4. Division" << endl;
        cout << "5. Modulo" << endl;
        cout << "6. Exit" << endl;

        cout << "Enter your choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 5)
        {
            cout << "Enter first number: ";
            cin >> num1;

            cout << "Enter second number: ";
            cin >> num2;
        }

        switch (choice)
        {
            case 1:
                cout << num1 << " + " << num2 << " = "
                     << addition(num1, num2) << endl;
                break;

            case 2:
                cout << num1 << " - " << num2 << " = "
                     << subtraction(num1, num2) << endl;
                break;

            case 3:
                cout << num1 << " * " << num2 << " = "
                     << multiplication(num1, num2) << endl;
                break;

            case 4:
                if (num2 != 0)
                    cout << num1 << " / " << num2 << " = "
                         << division(num1, num2) << endl;
                else
                    cout << "Cannot divide by zero." << endl;
                break;

            case 5:
                if (num2 != 0)
                    cout << num1 << " % " << num2 << " = "
                         << modulo(num1, num2) << endl;
                else
                    cout << "Cannot use modulo with zero." << endl;
                break;

            case 6:
                cout << "Exiting the program." << endl;
                break;

            default:
                cout << "Invalid choice. Please try again." << endl;
        }

    } while (choice != 6);

    return 0;
}
