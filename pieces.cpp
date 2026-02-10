#include "pieces.h"
uint64_t white_pawn;
uint64_t white_knight;
uint64_t white_bishop;
uint64_t white_rook;
uint64_t white_queen;
uint64_t white_king;
uint64_t black_pawn;
uint64_t black_knight;
uint64_t black_bishop;
uint64_t black_rook;
uint64_t black_queen;
uint64_t black_king;

void make_pieces(){
    white_pawn = 0x000000000000FF00;
    white_knight = 0x0000000000000042;
    white_bishop = 0x0000000000000024;
    white_rook = 0x0000000000000081;
    white_queen = 0x0000000000000008;
    white_king = 0x0000000000000010;
    black_pawn = 0x00FF000000000000;
    black_knight = 0x4200000000000000;
    black_bishop = 0x2400000000000000;
    black_rook = 0x8100000000000000;
    black_queen = 0x0800000000000000;
    black_king = 0x1000000000000000;
}

void show_piece_in_bit(uint64_t piece){
    for(int i = 63; i >= 0; i -= 1){
        cout << ((piece >> i) & 1);
    }
    cout<<endl;
}
