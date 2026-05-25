#include <iostream>
#include <cstring>
using namespace std;

class student
{
protected:
    char* name;
    int course;
    int id;

public:
    student();
    student(const char*, int, int);
    ~student();

    void show_student();
};

student::student()
{
    name = new char[10];
    strcpy(name, "NoName");

    course = 1;
    id = 0;

    cout << "Створення об'єкта класу student" << endl;
}

student::student(const char* n, int c, int i)
{
    name = new char[strlen(n) + 1];
    strcpy(name, n);

    course = c;
    id = i;

    cout << "Створення об'єкта класу student з параметрами" << endl;
}

student::~student()
{
    delete[] name;

    cout << "Знищення об'єкта класу student" << endl;
}

void student::show_student()
{
    cout << "Ім'я студента: " << name << endl;
    cout << "Курс: " << course << endl;
    cout << "ID: " << id << endl;
}

class graduate_student : public student
{
private:
    char* thesis;

public:
    graduate_student();
    graduate_student(const char*, int, int, const char*);
    ~graduate_student();

    void set_thesis(const char*);
    void set_id(int);

    void show_graduate_student();
};

graduate_student::graduate_student() : student()
{
    thesis = new char[15];
    strcpy(thesis, "No thesis");

    cout << "Створення об'єкта класу graduate_student" << endl;
}

graduate_student::graduate_student
(
    const char* n,
    int c,
    int i,
    const char* t
) : student(n, c, i)
{
    thesis = new char[strlen(t) + 1];
    strcpy(thesis, t);

    cout << "Створення об'єкта класу graduate_student з параметрами"
         << endl;
}

graduate_student::~graduate_student()
{
    delete[] thesis;

    cout << "Знищення об'єкта класу graduate_student" << endl;
}

void graduate_student::set_thesis(const char* t)
{
    delete[] thesis;

    thesis = new char[strlen(t) + 1];
    strcpy(thesis, t);
}

void graduate_student::set_id(int i)
{
    id = i;
}

void graduate_student::show_graduate_student()
{
    show_student();

    cout << "Тема диплома: " << thesis << endl;
}

int main()
{
    student st1("Іван Петренко", 2, 1001);

    cout << endl;
    st1.show_student();

    cout << endl;

    graduate_student gr1
    (
        "Олена Коваль",
        4,
        2001,
        "Розробка інформаційної системи"
    );

    cout << endl;
    gr1.show_graduate_student();

    cout << endl;

    gr1.set_thesis("Штучний інтелект у медицині");
    gr1.set_id(3005);

    cout << "Після зміни даних:" << endl;

    gr1.show_graduate_student();

}