/*Program File Name: Chapter5program5
Programmer: Sebastian Rollings
Date: November 2025
Requirements: Write a program that generates a random number and asks the user to guess what the
number is. If the user’s guess is higher than the random number, the program should
display “Too high, try again.” If the user’s guess is lower than the random number, the
program should display “Too low, try again.” The program should use a loop that
repeats until the user correctly guesses the random number. Make the program keep a
count of the number of guesses the user makes. When the user correctly guesses the
random number, the program should display the number of guesses.
*/


#include <iostream>
#include <random>
#include <ctime>
using namespace std;

int main()
{
	srand(static_cast<unsigned int>(time(0)));

	int guess;
	int numberOfGuesses = 0;
	int randomNumber = (rand() % 10) + 1;

	std::cout << "Enter the number that you think I have chosen between 1 and 10." << endl;

	do {
		std::cout << "Your guess:";
		std::cin >> guess;
		numberOfGuesses++;

		if (guess > randomNumber) {
			std::cout << "Too high, try again." << endl;

		}
		else if (guess < randomNumber) {
			std::cout << "Too low, try again." << endl;
		}
		else {
			std::cout << "You guessed correctly." << endl;
			std::cout << "It took" << numberOfGuesses << "guesses." << endl;
		}
	} while (guess != randomNumber);

	return 0;
}