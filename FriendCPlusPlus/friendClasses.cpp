#include <iostream>

using namespace std;

class student
{

private:
	
	int grade1;
	int grade2;

public:

	string studentName;

	student(string _studentName, int _grade1, int _grade2)
	{
		studentName = _studentName;
		grade1 = _grade1;
		grade2 = _grade2;
	}

	//add "friend" keyword for be used as a friend class from "calculate" class.
	//"calculate" class can access private members of the "student" class. 

	friend class calculate;

};

class calculate
{
public:

	//"calculate" class can use members of the "student" class as it seen below. 

	void calculator(student student)
	{
		cout << student.studentName << "'s average: " << (student.grade1 + student.grade2) / 2 << endl;
	}

};

int main()
{
	student student1("John", 55, 85);

	student student2("Martin", 70, 60);

	calculate calculate;

	calculate.calculator(student1);

	calculate.calculator(student2);

}