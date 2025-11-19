#include <iostream>
#include <cstdlib>
using namespace std;
int main()
{
    while (1)
    {
        int guessNum, randomNum;
        cout << "Enter Guess Number between 1 and 5: " << endl;
        cin >> guessNum;
        randomNum = rand() % 5 + 1;
        if (guessNum == randomNum)
        {
            cout << "You won! You guessed the correct number: " << randomNum << endl;
        }
        else
        {
            cout << "You lost! The correct number was: " << randomNum << endl;
        }
    }
}