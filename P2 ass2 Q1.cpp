#include<iostream>
using namespace std;
void fill(char x[][3], int row)
{
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			x[i][j] = ' ';
		}
	}
}
void print(char x[][3], int row)
{
	for (int i = 0; i < row; i++)
	{
		for (int j = 0; j < 3; j++)
		{
			cout << x[i][j] << " | ";
		}
		cout << endl;
	}
}
char winner(char x[3][3], char player)
{
	for (int i = 0; i < 3; i++)
	{
		if (x[i][0] == player && x[i][1] == player && x[i][2] == player)
		{
			return player;
		}

		
	}
	for (int j = 0; j < 3; j++)
	{
		if (x[0][j] == player && x[1][j] == player && x[2][j] == player)
		{
			return player;
		}
	

	}
	if (x[0][0] == player && x[1][1] == player && x[2][2] == player)
	{
		return player;
	}

	if (x[0][2] == player && x[1][1] == player && x[2][0] == player)
	{
		return player;
	}
	return ' ';
}
int main()
{
	char x[3][3];
	fill(x, 3);
	print(x, 3);
	char player = 'X';
	char win = ' ';
	int r,c;
	for (int i = 0; i < 9; i++)
	{
		cout << "enter r and c :  ";
		cin >> r >> c;
		if (x[r][c] == ' ')
		{
			x[r][c] = player;
			print(x, 3); 
			win= winner(x, player);

			if (win != ' ')
			{
				cout << "the winner is " << win << endl;
				break;
			}
			if (player == 'X')
			{
				player = 'O';
			}
			else
			{
				player = 'X';
			}
		}
		else
		{
			cout << "try again" << endl;
			i--;
		}
	}
	if (win == ' ')
	{
		cout << "no winner" << endl;
	}
	


}