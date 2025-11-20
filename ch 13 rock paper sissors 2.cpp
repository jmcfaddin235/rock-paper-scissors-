// a new program that plays r/p/s with the user but uses a best out of and a replay system

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    srand(time(0)); //establishes that computer will generate random number

    char play_again;

    cout << "========= ROCK - PAPER - SCISSORS =========" << endl << endl;

    do
    {
        int match_length;
        cout << "Enter an odd number of rounds to play: ";
        cin >> match_length;

        while (match_length < 1 || match_length % 2 == 0) //if user inputs even number of matches
        {
            cout << "invalid number, try again: ";
            cin >> match_length;
        }

        int user_wins = 0;
        int computer_wins = 0;

        int wins_needed = match_length / 2 + 1;

        while (user_wins < wins_needed && computer_wins < wins_needed) //plays game while neither user or computer has won 
        {
            char user_move;
            cout << "Enter your move (r/p/s): ";
            cin >> user_move;

            while (user_move != 'r' && user_move != 'p' && user_move != 's') // if user inputs unacceptable letters
            {
                cout << "invlaid input, please try again: ";
                cin >> user_move;
            }

            int roll = rand() % 3; // generates computer move
            char comp_move; 
            if (roll == 0)
            {
                comp_move = 'r';
            }
            else if (roll == 1)
            {
                comp_move = 'p';
            }
            else
            {
                comp_move = 's';
            }
            cout << "Computer's move: " << comp_move << endl;

            //comparing user and computer moves to determine the winner
            if (comp_move == user_move)
            {
                cout << "Tie" << endl;
            }
            else if ((user_move == 'r' && comp_move == 's') || (user_move == 'p' && comp_move == 'r') || (user_move == 's' && comp_move == 'p'))
            {
                cout << "You Win the round!" << endl;
                user_wins++;
            }
            else
            {
                cout << "Computer wins" << endl;
                computer_wins++;
            }
            cout << "Score: (You - Comp) " << user_wins << " - " << computer_wins << endl << endl;
        }
        //determines winners based on win count (either user or computer)
        if (user_wins > computer_wins)
        {
            cout << "You win the match!" << endl;
        }
        else
        {
            cout << "Computer wins the match" << endl;
        }
        //determines if the game will be replayed 
        cout << "Play again (y/n): ";
        cin >> play_again;
        cout << endl;
        while (play_again != tolower('y') && play_again != tolower('n'))
        {
            cout << "Play again (y/n): ";
            cin >> play_again; 
            cout << endl;
        }

    } while (play_again == tolower('y')); // end of do while

    cout << "Goodbye" << endl;
    return 0;
}