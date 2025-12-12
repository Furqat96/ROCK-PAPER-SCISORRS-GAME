#include <iostream>
#include <ctime>
using namespace std;

char getUserChoise();
char getComputerChoise();
void showChoise(char choise);
void chooseWinner(char player, char computer);

int main(){
    char player;
    char computer;
    player = getUserChoise();
    cout << "Your choise : ";
    showChoise(player);

    computer = getComputerChoise();
    cout << "Computer's choise:  ";
    showChoise(computer);

    chooseWinner( player, computer);

return 0;
}
char getUserChoise() {
    char player;
    cout<< "ROCK-PAPER-SCISSOR GAME" << endl;
    do {
        cout << "*********************" << endl;
        cout << " R - for ROCK" << endl;
        cout << " P - for PAPER" << endl;
        cout << " S - for SCISSOR" << endl;
        cin >> player;
    }while (player != 'R' && player != 'P' && player != 'S');
    return player;
}

char getComputerChoise() {
    srand(time (0));
    int num = rand() % 3 +1;
    switch (num) {
        case 1 : return 'R'; break;
        case 2 : return 'P'; break;
        case 3 : return 'S'; break;
    }
return 0;
}
void showChoise(char choise) {
    switch (choise) {
        case 'R': cout << " ROCK" << endl; break;
        case 'P': cout << "PAPER" << endl; break;
        case 'S': cout << " SCISSORS" << endl; break;
    }
};
void chooseWinner(char player, char computer) {
    switch (player) {
        case 'R':
            if (computer == 'R') {
            cout << "It is a tie" << endl;
            }
            else if (computer == 'P') {
                cout << "you lose" << endl;
            }
            else{
                 cout << "you win" << endl;
            }
            break;
        case 'P':
            if (computer == 'R') {
                cout << "You lose" << endl;
            }
            else if (computer == 'P') {
                cout << "It is tie" << endl;
            }
            else{
                cout << "you win" << endl;
            }
            break;
        case 'S':
            if (computer == 'R') {
                cout << "You win" << endl;
            }
            else if (computer == 'P') {
                cout << "You lose" << endl;
            }
            else{
                cout << "It is tie" << endl;
            }
            break;
    }
};