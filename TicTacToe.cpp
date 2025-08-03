#include <iostream>
#include <ctime>

void drawBoard(const char* board);
void playerMove(char* board, char& playerChar);
void computerMove(char* board, char& computerChar);

int main()
{
	char board[9] = { ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ', ' ' };

	char playerChar = 'X';
	char computerChar = 'O';
	drawBoard(board);

	while (true)
	{
		playerMove(board, playerChar);
		computerMove(board, computerChar);
		drawBoard(board);

		break;
	}
}

void drawBoard(const char* board)
{
	std::cout << "Current Board State:\n";

	int index = 0;

	std::cout << "_________________\n";
	for (int i = 0; i < 12; i++)
	{
		if ((i + 1) % 4 == 0)
		{
			std::cout << "_________________\n";
		}
		else
		{
			if ((i + 3) % 4 == 0)
			{
				for (int j = 0; j < 3; j++)
				{
					if (j != 2)
					{
						std::cout << "  " << board[index++] << "  |";
					}
					else
					{
						std::cout << "  " << board[index++] << "  \n";
					}
				}
			}
			else
			{
				std::cout << "     |     |     \n";
			}
		}
	}
	std::cout << "\n";
}

void playerMove(char* board, char& playerChar)
{
	int index;
	do
	{
		std::cout << "your move ";
		std::cin >> index;
		if ((index < 1) || (index > 9))
		{
			std::cout << "please enter a number between 1 and 9\n";
			continue;
		}
		if (board[index - 1] == ' ')
		{
			board[index - 1] = playerChar;
			std::cout << "\n";
			break;
		}
		else
		{
			std::cout << "this position is already taken, please choose another one\n";
		}
	} while (true);
}

void computerMove(char* board, char& computerChar)
{
	srand(time(NULL));
	int index;

	do
	{
		index = (rand() % 9) + 1;
		if (board[index] == ' ')
		{
			board[index] = computerChar;
			break;
		}
	} while (true);
}
