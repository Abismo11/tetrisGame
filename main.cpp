#include <iostream>
#include <vector>
constexpr int boardWidth = 10;
constexpr int boardHeight = 20;
void drawBoard(const std::vector<std::vector<char>>& board)
{
	for (int row = 0; row < boardHeight ; ++row)
	{
		std::cout << "|";
		for (int column = 0; column < boardWidth; ++column)
		{
			std::cout << board[row][column];
		}
		std::cout << "|";
		std::cout << "\n";


	}
	for (int bottomRow = 0; bottomRow < boardWidth + 2; ++bottomRow)
	{
		std::cout << "-";
	}


}

int main()
{
	std::vector<std::vector<char>> board(boardHeight, std::vector<char>(boardWidth, '.'));
	int pieceX = 0;
	int pieceY = 0;
	board[1][0] = '#';
	board[0][1] = '#';
	board[1][1] = '#';
	board[0][0] = '#';



	drawBoard(board);
	



	return 0;
}
