#include <iostream>
using namespace std;

// Base class (Parent)
class vehicle {
public:
    vehicle() {
        cout << "parent default" << endl;
    }

    vehicle(int x) {
        cout << "parent parametrized" << endl;
    }
};

// First subclass inheriting publicly from vehicle
class four_wheels : public vehicle {
public:
    four_wheels() {
        cout << "sub1 default" << endl;
    }

    // Calling parent parametrized constructor
    four_wheels(int x) : vehicle(x) {
        cout << "sub1 parametrized" << endl;
    }
};

// Second subclass inheriting publicly from four_wheels
class car : public four_wheels {
public:
    car() {
        cout << "sub2 default" << endl;
    }

    // Calling immediate parent (four_wheels) parametrized constructor
    car(int x) : four_wheels(x) {
        cout << "sub2 parametrized" << endl;
    }
};

int main() {
    cout << "--- Default Constructors ---" << endl;
    car c1;

    cout << "\n--- Parametrized Constructors ---" << endl;
    car c2(10);

    return 0;
}