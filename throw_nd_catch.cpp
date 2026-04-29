#include<iostream>
#include<string>
#include<stdexcept>
using namespace std;

class Student
{
public:
    int roll;
    string name;
    int age;
    int marks;

    // Constructor using this-> to avoid shadowing
    Student(int roll, string name, int age, int marks)
    {
        if(age <= 18 || age >= 50)
            throw invalid_argument("Age must be between 19 and 49");

        if(marks < 0 || marks > 100)
            throw invalid_argument("Marks must be between 0 and 100");

        this->roll = roll;
        this->name = name;
        this->age = age;
        this->marks = marks;
    }

    void display()
    {
        cout<<"Roll  : "<<roll<<endl;
        cout<<"Name  : "<<name<<endl;
        cout<<"Age   : "<<age<<endl;
        cout<<"Marks : "<<marks<<endl;
    }
};

int main()
{
    int roll, age, marks;
    string name;

    cout<<"Enter Roll: ";
    cin>>roll;

    cout<<"Enter Name: ";
    cin>>name;

    cout<<"Enter Age: ";
    cin>>age;

    cout<<"Enter Marks: ";
    cin>>marks;

    try
    {
        Student A(roll, name, age, marks);
        A.display();
    }
    catch(const exception &e)
    {
        cout<<"Error: "<<e.what()<<endl;
    }

    return 0;
}
