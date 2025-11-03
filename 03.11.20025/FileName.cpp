#include<iostream>
#include <fstream>
#include <string>
using namespace std;

class Student
{
	string name;
	string surname;
	int age;
public:
	Student(string n, string s, int a)
	{
		name = n;
		surname = s;
		age = a;
	}
	void Print()
	{
		cout << "Name: " << name << "\tSurname: " << surname << "\tAge: " << age << endl;
	}
	void Input()
	{
		cout << "Enter Name: ";
		cin >> name;

		cout << "Enter Surname: ";
		cin >> surname;

		cout << "Enter Age: ";
		cin >> age;

	}

	void SaveFile()
	{
		ofstream file_write("Student.txt", ios::app);
		file_write << "Name: " << name << "Surname: " << surname << "Age: " << age << endl;
		file_write.close();
	}
	void LoadFile()
	{
		ifstream file_read("Student.txt");
		while (!file_read.eof())
		{
			string temp;

			file_read >> temp;
			cout << temp << " ";
		}
		file_read.close();
	}
};

int main()
{
	Student obj("Ivan", "Ivanov", 19);
	obj.Print();
	obj.SaveFile();
	obj.LoadFile();

}