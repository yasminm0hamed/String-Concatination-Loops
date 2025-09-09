// String&Concatination&Loops.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#define _CRT_SECURE_NO_WARNINGS

#include <iostream>
using namespace std;
#include <string.h> // to use strcat way 
#include <cstring>
int main()
{
	// string 
	cout << "string explanation:"<< endl;
	 char name2[] = { 'y','s','m','i','n','\0' };
	 char name1[] = "yasmin";// =>  7 character
	 string name3 = "yasmin"; // give the same result 
	 // compiler converts the array of character to null terminated string 

	 cout <<"name1 = "<< name1 << endl; // yasmin
	 cout << "i am \0 yaasmin " << endl; // i am 
	 cout <<"size of name1 = " << sizeof(name1) << endl; // 7
	 cout <<"name1[0]="<< name1[0] << endl; // y
	 cout << "name1[5]=" << name1[5] << endl; // n 
	 cout << "name1[6]=" << name1[6] << endl; // \0 => null 

	 //	ASCII  value for null 
	 cout <<"ASCII  value for null = "<< int(name1[6]) << endl; // 0
	 cout <<"name2=" <<name2 << endl; // the same result of name1

	 cout << "====================================="<< endl;

	 // concatination 
	 cout << "concatination explanation:"<< endl;
	// normal way 
	string first_name = "yasmin ";
	string sec_name = "mohamed";
	cout << first_name << sec_name << endl;//yasmin mohamed 


	// to use strcat way you have to include <string.h>
	//cout << strcat(first_name, sec_name);give an an error we have to use "char" data type 
	char fname[] = "yasmin ";
	char sname[] = "mohamed ";
	cout << strcat(fname, sname) << endl; // give the same result

	// plus way
	//cout << fname + sname << endl; give an error with plus way we have to use "string " data type 
	cout << first_name + sec_name << endl; // yasmin mohamed 

	// append way 
	//cout << fname.apend(sname); give an error with append way we have to use "string " data type 
	cout << first_name.append(sec_name) << endl;// yasmin mohamed 

	cout << "=====================================" << endl;
	// loops 
	//syntax
	//for (initilize, condition, update)
	//{
	//  block of code 
	//}

	int num = 0;
	cout << num << endl; // 0
	num++;
	cout << num << endl; // 1
	num++;
	cout << num << endl; // 2
	num++;
	cout << num << endl; // 3
	num++;
	cout << num << endl; // 4
	num++;
	cout << num << endl; // 5
	num++;
	cout << "       ______________________" << endl;

	// the code above dosen't follow DRY rule  ❌
	// the clean code :
	for (int i=0; i < 6; i++)
	{
		cout << i << endl; // i instead num 
	}
	cout << "       ______________________" << endl;

	// one use of loops 
	string names[] = { "yasmin  " , "mohamed ", "mona " };
	for (int index=0; index <= 2; index++)
	{
		cout << names[index] << endl;
	}
	cout << "       ______________________" << endl;


	int numbers[] = { 1,2,3,4,5,6, };
	int numbeers_count = sizeof(numbers) / sizeof(numbers[0]);

	// we need to print numbers from 2 to 5 
	for (int i=1; i > 0 && i < 5; i++)
	{
		cout << numbers[i]<< endl;
	}
	cout << "       ______________________" << endl;

	// we need to print numbers 1,3,5
	for (int i=0 ;i<6 ; i=i+2)
	{
		cout << numbers[i] << endl;

	}
	cout << "       ______________________" << endl;

	// we need to print 6,5,4,3,
	for (int i = 5; i > 1; i--)
	{
		cout << numbers[i] << endl;
	}
	cout << "       ______________________" << endl;


	string products[] = { "item 1","item 2","item 3" };
	string sizes[] = { "small","large","x_large" };
	for (int i = 0; i < 3; i++)
	{
		cout << " product name:" << endl;
		cout << products[i] << endl;
		cout << "sizes:" << endl;
		for (int j = 0; j < 3; j++)
		{
			cout << sizes[j];
			if (j < 2)
				cout <<  ", ";
		}
		cout << endl;
		cout << "==========================" << "\n";

	}

	// while loop 
	int i = 0;
	while (i<5)
	{
		cout << i << endl;
		i++;
		if (i == 3)
			break;
	}

	// do while 
	int j = 2;
	do
	{
		cout << j << endl;
		j++;

	} while (j < 5);

	// break & continue 

		int nums[] = { 1,2,3,4,5,8,5,7,5 };
		for (int i = 0; i < 9; i++)
		{
			if (nums[i] == 5)
			{
				continue; // skip this iteration & continue
			}
			if (nums[i] == 4)
			{
				break; // end the loop
			}
			cout << nums[i]<< endl;
		}
	


	// three apps on loops 
	//app1 => count even & odd numbers 
	int countOfEven = 0;
	int sum1 = 0;
	int sum2 = 0;
	int countOfOdd = 0;
	int numbers1[] = { 1,2,3,4,6,8,76,40,30 };
	for (int i = 0; i < 9; i++)
	{
		if (numbers1[i] % 2 == 0)
		{
			countOfEven++;
			sum1 += numbers1[i];
		}
		else
		{
			countOfOdd++;
			sum2 += numbers1[i];
		}
		
	}
	cout <<  " numbers of even numbers is:" << countOfEven << endl << " numbers of odd numbers:" << countOfOdd << endl;
	cout << " the sum of even numbers = " << sum1 << endl <<
		" the sum of odd numbers = " << sum2;


	//app2 => guess the number 
	int guessNumber = 9;
	int number;
	int guessTries = 0;
	cout << " please inter number between 1 & 10 "<< endl;
	while (true)
	{
		cin >> number;
		if (number == guessNumber)
		{
			cout << " correct guess " << endl;

		}
		else
		{
			cout << " sorry wrong guess " << endl;
			guessTries++;
		}
		if (guessTries == 3)
		{
			cout << " sorry, you failed , the number is: " << guessNumber << endl;
		}
	}

	// reversed elements from user 
	int elements[5];
	int element = 1;
	int interedNumber;

	for (int j = 0; j < 5; j++)
	{
		cout << " please inter element " << element << endl;
		cin >> interedNumber;
		elements[j] = interedNumber;
		element++;

	}
	cout << "\nElements in reverse order: " << endl;
	for (int j = 4; j >= 0; j--)
	{
		cout << elements[j] << ", ";

	}

}


