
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

void displayMenu()
{
    cout << "\nCalculator Menu" << endl;
    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;
    cout << "5. Modulo" << endl;
    cout << "6. Exit" << endl;
}

int main()
{
    int choice, num1, num2;

    do
    {
        displayMenu();

        cout << "Enter your choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 5)
        {
            cout << "Enter two numbers: ";
            cin >> num1 >> num2;
        }

        switch (choice)
        {
            case 1:
                cout << "Result: " << addition(num1, num2) << endl;
                break;

            case 2:
                cout << "Result: " << subtraction(num1, num2) << endl;
                break;

            case 3:
                cout << "Result: " << multiplication(num1, num2) << endl;
                break;

            case 4:
                if (num2 != 0)
                    cout << "Result: " << division(num1, num2) << endl;
                else
                    cout << "Cannot divide by zero." << endl;
                break;

            case 5:
                if (num2 != 0)
                    cout << "Result: " << modulo(num1, num2) << endl;
                else
                    cout << "Cannot divide by zero." << endl;
                break;

            case 6:
                cout << "Goodbye!" << endl;
                break;

            default:
                cout << "Invalid choice." << endl;
        }

    } while (choice != 6);

    return 0;
}
