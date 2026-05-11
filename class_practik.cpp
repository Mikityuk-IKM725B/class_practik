/*
#include <iostream>
#include <windows.h>
using namespace std;
class student {
private:
    string name;
    int age;
    double gpa;
public:
    void setName(string s_name) 
    {
     name = s_name;
    }
    void setAge(int s_age) 
    {
     age = s_age;  
    }

    void setGpa(double s_gpa) 
    {
     gpa = s_gpa;    
    }
    string getName() {
        return name;
    }
    int getAge() {
        return age;
    }
    double getGpa() {
        return gpa;
    }
    void display() {
        cout << "___Інфо студента___ " << endl;
        cout << "Ім'я:" << name << endl;
        cout << "Вік:" << age << endl;
        cout << "Середній бал:" << gpa << endl;
    }
};
void main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    student source;
    source.setName("Артур");
    source.setAge(38);
    source.setGpa(85.2);
    source.display();
}
*/
//-------------------------------------------------------------------------------------------------------------

#include <iostream>
#include <string>
#include <windows.h>
using namespace std;
class MyFigure {
protected:
string color;
public:
  MyFigure(string temp_color);
  void displayColor();
}
;
class MyCircle : public MyFigure 
{
private:
double radius;
public:
  MyCircle(string temp_color, double t_radius);
  double calculateArea();
  void showInfo();
}
;
class MyRectangle : public MyFigure 
{
private:
  double width, height;
public:
  MyRectangle(string temp_color, double t_w, double t_h);
  double calculateArea();
  void showInfo();
}
;
class MyTriangle : public MyFigure 
{
private:
  double base, height;
public:
  MyTriangle(string temp_color, double t_b, double t_h);
  double calculateArea();
  void showInfo();
}
;
MyFigure::MyFigure(string temp_color) 
{
  color = temp_color;
}

void MyFigure::displayColor() 
{
  cout << "Колір: " << color << endl;
}
MyCircle::MyCircle(string temp_color, double t_radius) : MyFigure(temp_color) 
{
  radius = t_radius;
}
double MyCircle::calculateArea() 
{
  return 3.14159 * radius * radius;
}
void MyCircle::showInfo() {
    cout << "_Коло_" << endl;
    displayColor();
    cout << "Радіус: " << radius << "площа: " << calculateArea() << endl;
}
MyRectangle::MyRectangle(string temp_color, double t_w, double t_h) : MyFigure(temp_color) 
{
  width = t_w;
  height = t_h;
}
double MyRectangle::calculateArea() 
{
   return width * height;
}
void MyRectangle::showInfo() 
{
    cout << "_Прямокутник_" << endl;
    displayColor();
    cout << "Сторони: " << width << "x" << height << "площа: " << calculateArea() << endl;
}
MyTriangle::MyTriangle(string temp_color, double t_b, double t_h) : MyFigure(temp_color) 
{
    base = t_b;
    height = t_h;
}
double MyTriangle::calculateArea() 
{
    return 0.5 * base * height;
}
void MyTriangle::showInfo() 
{
    cout << "_Трикутник_" << endl;
    displayColor();
    cout << "основа " << base << " висота " << height << "площа:  " << calculateArea() << endl;
}
int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    MyCircle circle1("червоний", 10.0);
    MyRectangle rect1("блакитний", 5.0, 4.0);
    MyTriangle triangl1("білий", 6.0, 8.0);
    circle1.showInfo();
    cout << endl;
    rect1.showInfo();
    cout << endl;
    triangl1.showInfo();
}
