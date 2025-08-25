// File: Square.cpp

// Includes
#include <iostream>
#include "Square.h"	// Header file for this class

// return piece on a chosen square
std::shared_ptr<base_piece> square::get_piece()
{
	return chess_piece;
}

// set piece on a chosen square
void square::set_piece(std::shared_ptr<base_piece> piece)
{
	chess_piece = piece;
}

// clear a chosen square
void square::clear()
{
	chess_piece = nullptr;
}