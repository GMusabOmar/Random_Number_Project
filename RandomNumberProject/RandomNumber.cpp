#include<iostream>
#include <cstdlib>
#include <ctime> 
using namespace std;

int GetRandomNumber(int From, int To) {
	int random_Num = From + rand() % (To - From + 1);
	return random_Num;
}

int main() {

	srand(time(NULL));

	cout << GetRandomNumber(1, 100) << "\n";
	cout << GetRandomNumber(1, 100) << "\n";
	cout << GetRandomNumber(1, 100) << "\n";
	cout << GetRandomNumber(1, 100) << "\n";
	cout << GetRandomNumber(1, 100) << "\n";
	cout << GetRandomNumber(1, 100) << "\n";

	system("pause > 0");
	return 0;

}