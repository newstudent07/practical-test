
#include <iostream>
using namespace std;

// (a) Base class Person
class Person
{
public:
    string name;

    void getData()
    {
        cout << "Enter Name: ";
        cin >> name;
    }

    void display()
    {
        cout << "Name: " << name << endl;
    }
};

// (b) Student inherits from Person using virtual inheritance
class Student : virtual public Person
{
};

// Employee inherits from Person using virtual inheritance
class Employee : virtual public Person
{
};

// (c) TeachingAssistant inherits from Student and Employee
class TeachingAssistant : public Student, public Employee
{
};

int main()
{
    TeachingAssistant ta;

    cout << "Enter Teaching Assistant Details" << endl;
    ta.getData();

    cout << "\nTeaching Assistant Details:" << endl;
    ta.display();

    // (d) Accessing Person through both parent classes
    cout << "\nAccessing Person through Student: ";
    cout << ta.Student::name << endl;

    cout << "Accessing Person through Employee: ";
    cout << ta.Employee::name << endl;

    // (e) Virtual inheritance solves the diamond problem
    cout << "\nDiamond Problem Solution:" << endl;
    cout << "Only one copy of Person is created." << endl;
    cout << "Ambiguity is removed using virtual inheritance." << endl;

    return 0;
}
