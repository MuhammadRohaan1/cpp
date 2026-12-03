#include <iostream>
#include <string>

using namespace std;

// 1. Base Class
class Employee {
protected:
    string name;
    int employeeID;
    double basicSalary;

public:
    // Constructor to set up the basic details
    Employee(string empName, int id, double salary) {
        name = empName;
        employeeID = id;
        basicSalary = salary;
    }

    // 5. Function Overloading: same name, different inputs
    double calculateSalary() {
        return basicSalary;
    }

    double calculateSalary(double allowance) {
        return basicSalary + allowance;
    }

    double calculateSalary(double allowance, double bonus) {
        return basicSalary + allowance + bonus;
    }

    // Function to show basic details
    void displayDetails() {
        cout << "Employee ID: " << employeeID << endl;
        cout << "Name: " << name << endl;
        cout << "Basic Salary: " << basicSalary << endl;
    }
};

// 2. Derived Class 1: TeachingStaff inherits from Employee
class TeachingStaff : public Employee {
private:
    string subjectName;
    double teachingAllowance;

public:
    // Constructor: passes name, id, and salary up to Employee
    TeachingStaff(string empName, int id, double salary, string subject, double allowance)
        : Employee(empName, id, salary) {
        subjectName = subject;
        teachingAllowance = allowance;
    }

    // 4. Function Overriding: redefining displayDetails() for TeachingStaff
    void displayDetails() {
        cout << "--- Teaching Staff ---" << endl;
        Employee::displayDetails(); // Call the base class version first
        cout << "Subject: " << subjectName << endl;
        cout << "Teaching Allowance: " << teachingAllowance << endl;
        cout << "Total Salary: " << calculateSalary(teachingAllowance) << endl << endl;
    }
};

// 2. Derived Class 2: AdministrativeStaff inherits from Employee
class AdministrativeStaff : public Employee {
private:
    int workingHours;
    double overtimePayment;

public:
    // Constructor: passes name, id, and salary up to Employee
    AdministrativeStaff(string empName, int id, double salary, int hours, double overtime)
        : Employee(empName, id, salary) {
        workingHours = hours;
        overtimePayment = overtime;
    }

    // 4. Function Overriding: redefining displayDetails() for AdministrativeStaff
    void displayDetails() {
        cout << "--- Administrative Staff ---" << endl;
        Employee::displayDetails(); // Call the base class version first
        cout << "Working Hours: " << workingHours << endl;
        cout << "Overtime Payment: " << overtimePayment << endl;
        cout << "Total Salary: " << calculateSalary(overtimePayment) << endl << endl;
    }
};

int main() {
    // 6. Create one object of each derived class
    TeachingStaff teacher("Ayesha", 101, 100000, "OOP", 20000);
    AdministrativeStaff admin("Bilal", 202, 60000, 180, 10000);

    // Demonstrate overridden displayDetails()
    teacher.displayDetails();
    admin.displayDetails();

    // Demonstrate the 3 overloaded versions of calculateSalary()
    cout << "Teacher Salary (Basic only): " << teacher.calculateSalary() << endl;
    cout << "Teacher Salary (+ Allowance): " << teacher.calculateSalary(20000) << endl;
    cout << "Teacher Salary (+ Allowance + Bonus): " << teacher.calculateSalary(20000, 5000) << endl;

    return 0;
}
