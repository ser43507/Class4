
#include <iostream>
using namespace std; 

int main()

{
	
	int grade; 
	cout << "Please enter your grade";
	cin >> grade;
	
	if
		(grade >= 90)
	{
		cout << " You got an A \n " << " Awesome job! "; 
		
	}

	else if (grade >= 80)

	{
		cout << "You got a B \n" << " Great job! ";
	}
	else if (grade >= 70)

	{
		cout << "You got a C \n " << "Good job! ";
	}
	else if (grade >= 60)
	{
		cout << " You got a D \n " << "You're almost there! ";
	}
	else if (grade >= 0)
	{
		cout << " You got an F \n " << "Try to do better next time. ";
	}


}

