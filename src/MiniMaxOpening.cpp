#include <iostream>
using namespace std;

int main() {
	cout << "Hello, World!" << endl;
	return 0;
}


list GenerateAdd(const Board& board){
	L = empty list;
	for each location in the board
	if board[location] is empty{
		b = a copy of board;
		b[location] = W;
		if closeMill(location, b) generateRemove(b, L);
		else add b to L;
	}
	return L;
}

list GenerateMove(board state){
	L = empty list;
	for each location in the board:
	 if board[location] == W{
		n = a list of neighbor positions of the current location;
		for each j in n: //j is the index of the position
		{
			if board[j] is empty {
				b= a copy of board;
				b[location] = empty;
				b[j] = W;
				if closeMill(j,b) generateRemove(b, L);
				else add b to L;
			}
		}
	 }
	return L;
}

list GenerateMovesOpening(board state){
	return GenerateAdd(board);
}

list GenerateMovesMidgameEndgame(board state){
	if the board has 3 white pieces{
		return GenerateHopping(board);
	}
	else{
		return GenerateMove(board);
	}
}

list GenerateHopping(board state){
	L = empty list;
	for each location a in board{	//a is the index of the location
		if board[a] == W{
			for each location B in board{ //B is the index of the location
				if board[B] is empty{
					b = a copy of board;
					b[a] = empty;
					b[B] = W;
					if closeMill(B, b) generateRemove(b, L);
					else add b to L;
				}
			}
		}
	return L;
}

list GenerateRemove(board state, list L) {
	for each location in board{
		if board[location] == B{
			if not closeMill(location, board){
				b = a copy of board;
				b[location] = empty;
				add b to L;
			}
		}
	}
	if no states were added to L (all black pieces are in mills){
		for each location in board{
			if board[location] == B{
				b = a copy of board;
				b[location] = empty;
				add b to L;
			}
		}
	}
}

list neighbors(a location j in the array representing the board){
	switch(j){
		case j=0; return [1,2,6];
		etc
	}
}

bool closeMill(location j, board b){
	C = b[j]; //C must be either W or B, cannot be x
	switch(j){
		case j==0: //this is a0
			if(b[6]==C && b[18] ==C || b[2]==C &&b[4]==C) return true;
			else return false;
		case j==1: //this is g0

	}
}


int staticEstimatinoMidgameEndgame(board b){
	int numBlackPieces = count of B in b;
	int numWhitePieces = count of W in b;
	
	int numBlackMoves = count of GenerateMove(b);
	
	if (numBlackPieces <= 2) return 10000; //white wins
	else if(numWhitePieces <= 2) return -10000; //black wins
	else if(numBlackMoves == 0) return 10000; //white wins
	else return 1000*(numWhitePieces - numBlackPieces) - numBlackMoves;
}