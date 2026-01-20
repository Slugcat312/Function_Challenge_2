// Ashley Ball - 1/19/2026 - Grade calucations I'm pretty sure - Student Grade Management with Reference Parameters
#include <iostream>
using namespace std;

void inputGrades(double& g1, double& g2, double& g3) {       //entering the grades for reference
	cout << "Enter grade 1:" << endl;
	cin >> g1;
	cout << "Enter grade 2:" << endl;
	cin >> g2;
	cout << "Enter grade 3:" << endl;
	cin >> g3;
}

double calucalateAverage(const double g1, const double g2, const double g3) { //calucalates the average by adding the grades and dividing them
	return (g1 + g2 + g3) / 3.0;
}

char getLetterGrade(const double average) {      //It outputs a letter depending on if it's greater or lesser
	if (90 <= average) {
		cout << "A";
	}
	else if (80 <= average) {
		cout << "B";
	}
	else if (70 <= average) {
		cout << "C";
	}
	else if (60 <= average) {
		cout << "D";
	}
	else {
		cout << "F";               
	}
	return 0;
}

int main() {
	double grade1 = 0;                //assigned 0 in case user does anything but input the grades first
	double grade2 = 0;
	double grade3 = 0;   
	double average;
	int numChoice;

	do {
		cout << "1. Input grades." << endl;                  //menu
		cout << "2. Calculate and display average." << endl;
		cout << "3. Assign and display letter grade." << endl;
		cout << "4. Quit." << endl;
		cout << "Enter a number:" << endl;
		cin >> numChoice;

		if (numChoice < 1 || numChoice > 4) {                         //checking if the number is one of the choices
			cout << "Invalid number. Try a different one." << endl;
			cin.clear();
			cin.ignore();
			continue;
		}
		switch (numChoice) {

		case 1: {                                  //all function calls and output statements 
			inputGrades(grade1, grade2, grade3);
			break;
		}

		case 2: {
			cout << calucalateAverage(grade1, grade2, grade3) << endl;
			break;
		}
		
		case 3: {
			average = calucalateAverage(grade1, grade2, grade3);      
			cout << getLetterGrade(average) << endl;
			break;

		}
		case 4: {
			cout << "Goodbye.";
			break;
		}
		}
		
	} while (numChoice != 4);                        //ends the loop when the number is 4
	return 0;
}