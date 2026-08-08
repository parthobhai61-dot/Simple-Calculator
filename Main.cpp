#include <iostream>
#include <iomanip>
#include <cmath>
#include <string>
using namespace std;

// Function prototypes
void showMenu();
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);
double power(double base, int exp);
long long factorial(int n);
void table(int n);
bool isPrime(int n);
double average(double arr[], int size);
void loopCalculator();

int main() {
    cout << "==============================" << endl;
    cout << "   Welcome to Simple Calculator" << endl;
    cout << "==============================" << endl;

    loopCalculator();

    cout << "\nThank you for using the calculator!" << endl;
    return 0;
}

void showMenu() {
    cout << "\nChoose an operation:" << endl;
    cout << "1. Addition" << endl;
    cout << "2. Subtraction" << endl;
    cout << "3. Multiplication" << endl;
    cout << "4. Division" << endl;
    cout << "5. Power" << endl;
    cout << "6. Factorial" << endl;
    cout << "7. Multiplication Table" << endl;
    cout << "8. Prime Check" << endl;
    cout << "9. Average of Numbers" << endl;
    cout << "10. Exit" << endl;
    cout << "Enter choice: ";
}

double add(double a, double b) { return a + b; }
double subtract(double a, double b) { return a - b; }
double multiply(double a, double b) { return a * b; }
double divide(double a, double b) {
    if (b == 0) {
        cout << "Error: Division by zero!" << endl;
        return 0;
    }
    return a / b;
}

double power(double base, int exp) {
    double result = 1;
    for (int i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}

long long factorial(int n) {
    if (n < 0) return -1;
    long long result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

void table(int n) {
    cout << "\nMultiplication Table of " << n << endl;
    for (int i = 1; i <= 10; i++) {
        cout << n << " x " << i << " = " << n * i << endl;
    }
}

bool isPrime(int n) {
    if (n <= 1) return false;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return false;
    }
    return true;
}

double average(double arr[], int size) {
    double sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum / size;
}

void loopCalculator() {
    int choice;
    do {
        showMenu();
        cin >> choice;

        if (choice == 1) {
            double a, b;
            cout << "Enter two numbers: " << endl;
            cin >> a >> b;
            cout << "Result: " << add(a, b) << endl;
        }
        else if (choice == 2) {
            double a, b;
            cout << "Enter two numbers: " << endl;
            cin >> a >> b;
            cout << "Result: " << subtract(a, b) << endl;
        }
        else if (choice == 3) {
            double a, b;
            cout << "Enter two numbers: " << endl;
            cin >> a >> b;
            cout << "Result: " << multiply(a, b) << endl;
        }
        else if (choice == 4) {
            double a, b;
            cout << "Enter two numbers: " << endl;
            cin >> a >> b;
            cout << "Result: " << divide(a, b) << endl;
        }
        else if (choice == 5) {
            double base;
            int exp;
            cout << "Enter base and exponent: " << endl;
            cin >> base >> exp;
            cout << "Result: " << power(base, exp) << endl;
        }
        else if (choice == 6) {
            int n;
            cout << "Enter a number: " << endl;
            cin >> n;
            long long result = factorial(n);
            if (result == -1) cout << "Error: Negative number!" << endl;
            else cout << "Factorial: " << result << endl;
        }
        else if (choice == 7) {
            int n;
            cout << "Enter a number: " << endl;
            cin >> n;
            table(n);
        }
        else if (choice == 8) {
            int n;
            cout << "Enter a number: " << endl;
            cin >> n;
            if (isPrime(n)) cout << n << " is Prime." << endl;
            else cout << n << " is not Prime." << endl;
        }
        else if (choice == 9) {
            int size;
            cout << "How many numbers? " << endl;
            cin >> size;
            double arr[100];
            for (int i = 0; i < size; i++) {
                cout << "Enter number " << i + 1 << ": ";
                cin >> arr[i];
            }
            cout << "Average: " << average(arr, size) << endl;
        }
        else if (choice == 10) {
            cout << "Exiting..." << endl;
        }
        else {
            cout << "Invalid choice! Try again." << endl;
        }

    } while (choice != 10);
}

