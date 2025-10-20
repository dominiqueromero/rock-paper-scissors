// ask the user
// display their choice
// computer's choice
// compare to see who wins
// play again

#include <iostream>
#include <cstdlib>
using namespace std;

int main() {
    int userIn;
    
// ask the user
    cout << "[1] Rock [2] Paper [3] Scissors" << endl;
    cin >> userIn;

    switch (userIn) {
        case 1:
        cout << "You chose Rock." << endl;
        break;

        case 2:
        cout << "You chose Paper." << endl;
        break;

        case 3:
        cout << "You chose Scissors." << endl;
        break;

        default:
        cout << "You did not choose a valid input." << endl;
        break;
    }
    // 1 = rock
    // 2 = paper
    // 3 = scissors

    int randomNum = rand() % 3 + 1;
    string computerIn;

    switch (randomNum) {
        case 1:
        computerIn = "Rock";
        break;

        case 2:
        computerIn = "Paper";
        break;

        case 3:
        computerIn = "Scissors";
        break;
    }

    if (userIn == randomNum) {
        cout << "Tie!" << endl;
    }
    else if (userIn == 1 && randomNum == 3) {
        cout << "Computer chose " << computerIn << "." << endl;
        cout << "You win! Rock beats scissors!" << endl;
}
    else if (userIn == 2 && randomNum == 1) {
        cout << "Computer chose " << computerIn << "." <<  endl;
        cout << "You win! Paper beats rock!" << endl;
    }
    else if (userIn == 3 && randomNum == 2) {
        cout << "Computer chose " << computerIn << "." << 55 endl;
        cout << "You win! Scissors beats paper!" << endl;
    }
    else {
        cout << "You lost! Better luck next time." << endl;
    }


    return 0;
}

