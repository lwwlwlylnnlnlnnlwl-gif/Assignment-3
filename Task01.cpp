#include <iostream>
#include <string>
using namespace std;

class Date
{
private:
    int month;
    int day;
    int year;

public:

    Date()
    {
        month = 1;
        day = 1;
        year = 2000;
    }

    void setMonth(int m)
    {
        if (m >= 1 && m <= 12)
            month = m;
        else
            cout << "Invalid month! Must be between 1 and 12." << endl;
    }

    void setDay(int d)
    {
        if (d >= 1 && d <= 31)
            day = d;
        else
            cout << "Invalid day! Must be between 1 and 31." << endl;
    }

    void setYear(int y)
    {
        year = y;
    }

    void printNumeric() const
    {
        cout << month << "/" << day << "/" << year << endl;
    }

    void printMonthDayYear() const
    {
        cout << getMonthName() << " " << day << ", " << year << endl;
    }

    void printDayMonthYear() const
    {
        cout << day << " " << getMonthName() << " " << year << endl;
    }

private:
    string getMonthName() const
    {
        const string names[12] = {"January", "February", "March", "April",
                                  "May", "June", "July", "August",
                                  "September", "October", "November", "December"};
        return names[month - 1];
    }
};

class Employee
{
private:
    string name;
    int idNumber;
    string department;
    string position;

public:

    Employee(string n, int id, string dept, string pos)
    {
        name = n;
        idNumber = id;
        department = dept;
        position = pos;
    }

    Employee(string n, int id)
    {
        name = n;
        idNumber = id;
        department = "";
        position = "";
    }

    Employee()
    {
        name = "";
        idNumber = 0;
        department = "";
        position = "";
    }

    void setName(string n) { name = n; }
    void setIdNumber(int id) { idNumber = id; }
    void setDepartment(string dept) { department = dept; }
    void setPosition(string pos) { position = pos; }

    string getName() const { return name; }
    int getIdNumber() const { return idNumber; }
    string getDepartment() const { return department; }
    string getPosition() const { return position; }
};

void demoDate()
{
    Date date;
    int m, d, y;

    cout << "Enter month: ";
    cin >> m;
    cout << "Enter day: ";
    cin >> d;
    cout << "Enter year: ";
    cin >> y;

    date.setMonth(m);
    date.setDay(d);
    date.setYear(y);

    date.printNumeric();
    date.printMonthDayYear();
    date.printDayMonthYear();
}

void demoEmployee()
{
    Employee employees[5] = {
        Employee("Susan Meyers", 47899, "Accounting", "Vice President"),
        Employee("Mark Jones", 39119, "IT", "Programmer"),
        Employee("Jay Rogers", 81447, "Manufacturing", "Engineer"),
        Employee("Lionel Messi", 52362, "HR", "Manager"),
        Employee("Roger Federer", 54124, "Finance", "Auditor")};

    cout << "\nName\t\tID Number\tDepartment\tPosition" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << employees[i].getName() << "\t"
             << employees[i].getIdNumber() << "\t\t"
             << employees[i].getDepartment() << "\t"
             << employees[i].getPosition() << endl;
    }
}

int main()
{
    demoDate();
    demoEmployee();
    return 0;
}
