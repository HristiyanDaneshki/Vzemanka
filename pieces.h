//Defining Pieces
#include <iostream>
using namespace std;

extern uint64_t white_pawn;
extern uint64_t white_knight;
extern uint64_t white_bishop;
extern uint64_t white_rook;
extern uint64_t white_queen;
extern uint64_t white_king;
extern uint64_t black_pawn;
extern uint64_t black_knight;
extern uint64_t black_bishop;
extern uint64_t black_rook;
extern uint64_t black_queen;
extern uint64_t black_king;

//Initialize pieces with starting positions
void make_pieces();

//Show position of a piece in bit representation
void show_piece_in_bit(uint64_t piece);