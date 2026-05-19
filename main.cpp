#include <iostream>
using namespace std;

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

void displayBoard()
{
    cout << "\n";
    cout << " " << board[0][0] << " | " << board[0][1] << " | " << board[0][2] << "\n";
    cout << "---|---|---\n";
    cout << " " << board[1][0] << " | " << board[1][1] << " | " << board[1][2] << "\n";
    cout << "---|---|---\n";
    cout << " " << board[2][0] << " | " << board[2][1] << " | " << board[2][2] << "\n";
    cout << "\n";
}

bool isCellTaken(int choice)
{
    int row = (choice - 1) / 3;
    int col = (choice - 1) % 3;
    return board[row][col] == 'X' || board[row][col] == 'O';
}

void markBoard(int choice, char mark)
{
    int row = (choice - 1) / 3;
    int col = (choice - 1) % 3;
    board[row][col] = mark;
}

bool checkWin()
{
    // Check rows
    for (int i = 0; i < 3; i++)
        if (board[i][0] == board[i][1] && board[i][1] == board[i][2])
            return true;

    // Check columns
    for (int i = 0; i < 3; i++)
        if (board[0][i] == board[1][i] && board[1][i] == board[2][i])
            return true;

    // Check diagonals
    if (board[0][0] == board[1][1] && board[1][1] == board[2][2])
        return true;
    if (board[0][2] == board[1][1] && board[1][1] == board[2][0])
        return true;

    return false;
}

int main()
{
    int player = 1, choice;
    char mark;

    cout << "============================\n";
    cout << "   Welcome to Tic Tac Toe!  \n";
    cout << "============================\n";
    cout << "Player 1 = X  |  Player 2 = O\n";
    cout << "Choose a position from 1 to 9\n";

    for (int i = 0; i < 9; i++)
    {
        displayBoard();
        mark = (player == 1) ? 'X' : 'O';

        cout << "Player " << player << " (" << mark << "), choose position (1-9): ";
        cin >> choice;

        // Validate input
        if (choice < 1 || choice > 9)
        {
            cout << "Invalid position! Please choose between 1 and 9.\n";
            i--;
            continue;
        }

        if (isCellTaken(choice))
        {
            cout << "That cell is already taken! Choose another.\n";
            i--;
            continue;
        }

        markBoard(choice, mark);

        if (checkWin())
        {
            displayBoard();
            cout << "============================\n";
            cout << "  Player " << player << " (" << mark << ") wins! \n";
            cout << "============================\n";
            return 0;
        }

        player = (player == 1) ? 2 : 1;
    }

    displayBoard();
    cout << "============================\n";
    cout << "       It's a Draw!         \n";
    cout << "============================\n";

    return 0;
}
