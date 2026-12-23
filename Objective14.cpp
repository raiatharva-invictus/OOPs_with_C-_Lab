
#include<iostream>
using namespace std;

class Employee {
    string name;
    int salary;

public:
    void setEmployee(string n, int s) {
        name = n;
        salary = s;
    }

    void displayName() {
        cout << "Name is : " << name << endl;
    }

    void displaySalary() {
        cout << "Salary is : " << salary << endl;
    }
};

class Developer : public Employee {
    string language;

public:
    void setLanguage(string l) {
        language = l;
    }

    void displayLanguage() {
        cout << "Programming Language : " << language << endl;
    }
};

class SeniorDeveloper : public Developer {
    int experience;

public:
    void setExperience(int e) {
        experience = e;
    }

    void displayExperience() {
        cout << "Experience : " << experience << " years" << endl;
    }
};

int main() {

    Developer d1;
    d1.setEmployee("Vikas", 50000);
    d1.setLanguage("C++");
    d1.displayName();
    d1.displaySalary();
    d1.displayLanguage();

    cout << endl;

    SeniorDeveloper s1;
    s1.setEmployee("Vivek", 100000);
    s1.setLanguage("Python");
    s1.setExperience(5);
    s1.displayName();
    s1.displaySalary();
    s1.displayLanguage();
    s1.displayExperience();
    return 0;
}
