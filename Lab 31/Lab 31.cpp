//Documentation Section

/*
File Name : Lab 31
Author : Hamza Alsayed Almradny
Version : V.1
Purpose : Find the square of any number using the function.
Date : 1/8/2025
*/





#include <iostream>
using namespace std;

int square(int);

int main() {
	int i = 20 ;


	int num = square(i);
	
	cout << num;
	
	return 0;
}


int square(int x) {

	int result = x * x;
	return result;
}