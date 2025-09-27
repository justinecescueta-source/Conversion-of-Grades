// Justine C. Escueta
// COE 251
// Prof: Engr. Marlon Bagara

// Second Problem

// Libraries
#include <iostream>
#include <conio.h>
#include <math.h>
#include <iomanip> // library for fixed decimal places
#include <windows.h>
#include <process.h>

// Namespace std
using namespace std;

// gotoxy
void gotoxy (int,int);
void clrscr();
void gotoxy(int x,int y)
{
	HANDLE hConsoleOutput;
	COORD dwCursorPosition;
	cout.flush();
	dwCursorPosition.X=x;
	dwCursorPosition.Y=y;
	hConsoleOutput=GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleCursorPosition(hConsoleOutput,dwCursorPosition);
}
void clrscr()
{
	system("cls");
}

// Main Function
int main ()
{
	// Declaration of Variables
	string _name;
	float _qgrade, _egrade, _ave;
	
	// Header
	gotoxy(20, 2); cout<<"G R A D E S";
	gotoxy(20, 3); cout<<"===========";
	
	// Input for the name
	gotoxy(5,5); cout<<"Input your name here: "; getline(cin, _name);
	
	// Input for the Quiz Grade
	gotoxy(5,7); cout<<"Input your Quiz Grade: "; cin>>_qgrade;
	
	// Input for the Exam Grade
	gotoxy(5, 8); cout<<"Input your Exam Grade: "; cin>>_egrade;
	
	// Variable Initialization for average
	_ave = (_qgrade + _egrade) / 2;
	
	// If statement for the conversion of grades
	if(_ave >= 96) // If statement for the 4.0
	{	
		gotoxy(14, 10); cout<<"Your Grade is 4.0";
	}
	else if(_ave >= 90) // else if statement for 3.5
	{
		gotoxy(14, 10); cout<<"Your Grade is 3.5";
	}
	else if(_ave >= 84) // Else if statement for 3.0
	{
		gotoxy(14, 10); cout<<"Your Grade is 3.0";
	}
	else if(_ave >= 78) // Else if statement for 2.5
	{
		gotoxy(14, 10); cout<<"Your Grade is 2.5";
	}
	else if(_ave >= 72) // Else if statement for 2.0
	{
		gotoxy(14,10); cout<<"Your Grade is 2.0";	
	}
	else if(_ave >= 66) // Else if statement for 1.5
	{
		gotoxy(14, 10); cout<<"Your Grade is 1.5";
	}
	else if(_ave >= 60) // Else if statement for 1.0
	{
		gotoxy(14, 10); cout<<"Your Grade is 1.0";
	}
	else // Else statement for FAILED
	{
		gotoxy(22,10); cout<<"FAILED";
	}
	
	getch();
}