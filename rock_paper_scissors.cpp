#include <iostream>
#include <ctime>

const int targetScore = 5;
char playerChoice();
char computerChoice();
void displayChoice(char, char);
void checkWinner(char, char, int &, int &);
void displayScore(int, int);
int main()
{
    srand(time(NULL));
    char player;
    char computer;
    int playerScore = 0;
    int computerScore = 0;
    bool playAgain = true;

    do
    {
        std::cout << "[R]Rock\n";
        std::cout << "[P]Paper\n";
        std::cout << "[S]Scissors\n";

        player = playerChoice();
        computer = computerChoice();
        displayChoice(player, computer);
        checkWinner(player, computer, playerScore, computerScore);
        displayScore(playerScore, computerScore);
        if (playerScore == targetScore)
        {
            std::cout << "Player Win!\n";
            playAgain = false;
        }
        else if (computerScore == targetScore)
        {
            std::cout << "Computer Win!\n";
            playAgain = false;
        }
    } while (playAgain);

    return 0;
}
char playerChoice()
{
    char pick;
    std::cout << "Pick: ";
    std::cin >> pick;
    pick = std::toupper(pick);
    while (pick != 'R' && pick != 'P' && pick != 'S')
    {
        std::cout << "invalid choice\n";
        std::cout << "Pick: ";
        std::cin >> pick;
        pick = std::toupper(pick);
    }
    return pick;
}
char computerChoice()
{
    int pick = rand() % 3 + 1;
    switch (pick)
    {
    case 1:
        return 'R';
    case 2:
        return 'P';
    case 3:
        return 'S';
    }
    return 'R';
}
void displayChoice(char player, char computer)
{
    std::cout << "\n";
    switch (player)
    {
    case 'P':
        std::cout << "Player: Paper\n";
        break;
    case 'R':
        std::cout << "Player: Rock\n";
        break;
    case 'S':
        std::cout << "Player: Scissors\n";
        break;
    }
    switch (computer)
    {
    case 'P':
        std::cout << "Computer: Paper\n";
        break;
    case 'R':
        std::cout << "Computer: Rock\n";
        break;
    case 'S':
        std::cout << "Computer: Scissors\n";
        break;
    }
}
void checkWinner(char player, char computer, int &playerScore, int &computerScore)
{
    switch (player)
    {
    case 'P':
        if (computer == 'R')
        {
            std::cout << "Player Scored\n";
            playerScore++;
        }
        else if (computer == 'S')
        {
            std::cout << "Computer Scored\n";
            computerScore++;
        }
        else
        {
            std::cout << "Tie\n";
        }
        break;
    case 'R':
        if (computer == 'S')
        {
            std::cout << "Player Scored\n";
            playerScore++;
        }
        else if (computer == 'P')
        {
            std::cout << "Computer Scored\n";
            computerScore++;
        }
        else
        {
            std::cout << "Tie!\n";
        }
        break;
    case 'S':
        if (computer == 'P')
        {
            std::cout << "Player Scored\n";
            playerScore++;
        }
        else if (computer == 'R')
        {
            std::cout << "Computer Scored\n";
            computerScore++;
        }
        else
        {
            std::cout << "Tie!\n";
        }
        break;
    }
}
void displayScore(int playerScore, int computerScore)
{
    std::cout << "\n";
    std::cout << "SCORE\n";
    std::cout << "Player: " << playerScore << "\n";
    std::cout << "Computer: " << computerScore << "\n";
    std::cout << "\n\n";
}