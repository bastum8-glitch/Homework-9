#include <iostream>
#include <string>
#include <cmath>

using namespace std;

struct Student
{
public:
	string name;
	int age;
	int average_height; // Я не понял что имелось ввиду под словом average (средний). Средний что? Не понятно.

	void input_arguments(){
		cout << "Input name - " << endl;
		cin >> name;
		cout << "Input age - " << endl;
		cin >> age;
		cout << "Input average height - " << endl;
		cin >> average_height;
	}
	void show_info_student() {
		cout << "Name - " << name << endl;
		cout << "Age - " << age << endl;
		cout << "Average height - " << average_height << endl;
	}
};

struct Point
{
public:
	int x1;
	int x2;
	int y1;
	int y2;

	void result() {
		cout << "Input x1 - " << endl;
		cin >> x1;
		cout << "Input y1 - " << endl;
		cin >> y1;
		cout << "Input x2 - " << endl;
		cin >> x2;
		cout << "Input y2 - " << endl;
		cin >> y2;
		cout << "Result - " << sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
	}


};

int main() {

	//Student Ivan;
	//Ivan.input_arguments();
	//Ivan.show_info_student();

	Point A;
	A.result();


	return 0;
}