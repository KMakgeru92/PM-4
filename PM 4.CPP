#include <iostream>
#include <string>

using namespace std;


struct Student
{
    int id;
    string name;
    float marks;
};


class Point
{
protected:
    int x;

public:
    // PA0107 - Default value constructor
    Point(int xValue = 0)
    {
        x = xValue;
        cout << "Point Constructor Called" << endl;
    }

    // PA0105 - Copy Constructor
    Point(const Point& p)
    {
        x = p.x;
        cout << "Point Copy Constructor Called" << endl;
    }

    // PA0108 - Destructor
    ~Point()
    {
        cout << "Point Destructor Called" << endl;
    }

    void display()
    {
        cout << "X Coordinate: " << x << endl;
    }
};


class Point2D : public Point
{
private:
    int y;

public:
    // PA0109 - Constructor calling another constructor
    Point2D() : Point(0)
    {
        y = 0;
    }

    Point2D(int xValue, int yValue) : Point(xValue)
    {
        y = yValue;
    }

    void displayPoint()
    {
        cout << "Point2D (" << x << ", " << y << ")" << endl;
    }
};

class User
{
private:
    int userID;
    string username;

public:
    // Default Constructor
    User(int id = 0, string name = "Guest")
    {
        userID = id;
        username = name;
        cout << "User Constructor Called" << endl;
    }

    // Conversion Constructor
    User(int id)
    {
        userID = id;
        username = "Default User";
    }

    // Copy Constructor
    User(const User& u)
    {
        userID = u.userID;
        username = u.username;
        cout << "User Copy Constructor Called" << endl;
    }

    // Method inside class (PA0103)
    void displayUser()
    {
        cout << "User ID: " << userID
             << " | Username: " << username << endl;
    }

    ~User()
    {
        cout << "User Destructor Called" << endl;
    }
};


int main()
{
    cout << "===== STRUCTURES =====" << endl;

    // PA0101 - Refer individual elements
    Student s1;
    s1.id = 101;
    s1.name = "John";
    s1.marks = 88.5;

    cout << "Student ID: " << s1.id << endl;
    cout << "Student Name: " << s1.name << endl;
    cout << "Student Marks: " << s1.marks << endl;

    cout << "\n===== ARRAY OF STRUCTURES =====" << endl;

    // PA0102 - Array of structures
    Student students[3] =
    {
        {1, "Alice", 75.5},
        {2, "Bob", 80.0},
        {3, "Charlie", 92.5}
    };

    for(int i = 0; i < 3; i++)
    {
        cout << students[i].id << " "
             << students[i].name << " "
             << students[i].marks << endl;
    }

    cout << "\n===== USER CLASS =====" << endl;

    // PA0104 & PA0107
    User user1(1001, "Admin");
    user1.displayUser();

    // PA0106 - Conversion Constructor
    User user2 = 2002;
    user2.displayUser();

    // PA0105 - Copy Constructor
    User user3(user1);
    user3.displayUser();

    cout << "\n===== POINT CLASS =====" << endl;

    Point p1(10);
    p1.display();

    // Copy Constructor
    Point p2(p1);
    p2.display();

    cout << "\n===== POINT2D CLASS =====" << endl;

    Point2D pointA(5, 8);
    pointA.displayPoint();

    Point2D pointB;
    pointB.displayPoint();

    cout << "\nProgram Finished" << endl;

    return 0;
}