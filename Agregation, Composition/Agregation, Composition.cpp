#include <iostream>
#include <string>
using namespace std;

class Engine {
    int power;
public:
    Engine(int p = 150) : power(p) {}

    void Show() const {
        cout << "Engine power: " << power << " hp" << endl;
    }
};

class Body {
    string type;
public:
    Body(string t = "Sedan") : type(t) {}

    void Show() const {
        cout << "Body type: " << type << endl;
    }
};

class Wheel {
    int size;
public:
    Wheel(int s = 16) : size(s) {}

    void Show() const {
        cout << "Wheel size: " << size << endl;
    }
};

class Door {
public:
    void Show() const {
        cout << "Door installed" << endl;
    }
};

class Headlight {
public:
    void Show() const {
        cout << "Headlight installed" << endl;
    }
};

class Driver {
    string name;
    string surname;
    int age;
    int experience;

public:
    Driver(string n, string s, int a, int e)
        : name(n), surname(s), age(a), experience(e) {
    }

    void Show() const {
        cout << "Driver: " << name << " " << surname << endl;
        cout << "Age: " << age << endl;
        cout << "Driving experience: " << experience << " years" << endl;
    }
};

class Car {
    Headlight lights[2];
    Door doors[4];
    Engine engine;
    Wheel wheels[4];
    Body body;

    Driver* driver;

public:

    Car(Engine e, Body b) : engine(e), body(b) {
        driver = nullptr;
    }

    Car(Engine e, Body b, Driver* d) : engine(e), body(b) {
        driver = d;
    }

    void AddDriver(Driver* d) {
        driver = d;
    }

    bool RemoveDriver() {
        if (driver != nullptr) {
            driver = nullptr;
            return true;
        }
        return false;
    }

    void Show() const {

        cout << "===== CAR INFO =====" << endl;

        engine.Show();
        body.Show();

        cout << "Wheels: " << endl;
        for (int i = 0; i < 4; i++)
            wheels[i].Show();

        cout << "Doors: " << endl;
        for (int i = 0; i < 4; i++)
            doors[i].Show();

        cout << "Headlights: " << endl;
        for (int i = 0; i < 2; i++)
            lights[i].Show();

        cout << endl;

        if (driver)
        {
            cout << "Driver information:" << endl;
            driver->Show();
        }
        else
        {
            cout << "No driver assigned!" << endl;
        }

        cout << "====================" << endl;
    }
};

int main() {

    Driver d1("Ivan", "Petrenko", 35, 10);

    Engine engine1(180);
    Body body1("SUV");

    Car car1(engine1, body1);

    car1.Show();

    cout << "\nAdding driver...\n" << endl;

    car1.AddDriver(&d1);

    car1.Show();

    return 0;
}