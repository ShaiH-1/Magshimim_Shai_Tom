#include "Point.h"
#include <iostream>

Point::Point()
{
	_coord = new int[2];
	_coord[0] = 0;
	_coord[1] = 0;
}

Point::Point(int x, int y)
{
	_coord = new int[2];
	_coord[0] = x;
	_coord[1] = y;
}

Point::Point(const Point& other)
{
	//no need for delete on a constructor only alaction 
	_coord = new int[2]; //have to allcoate 
	memcpy(_coord, other._coord, sizeof(other._coord));
}

Point::~Point()
{
	delete[] _coord; //Should have been delete[] because it's an array
}

Point& Point::operator=(const Point& other)
{
	delete[] _coord; //Should have been delete[] because it's an array
	_coord = new int[2];
	memcpy(_coord, other._coord, sizeof(other._coord)); //Should have used sizeof and not set an const value
	return *this;
}

int Point::getX() const 
{ 
	return _coord[0]; 
}

int Point::getY() const
{ 
	return _coord[1]; 
}


std::ostream& operator<<(std::ostream& os, const Point& p)
{
	os << "(" << p._coord[0] << "," << p._coord[1] << ")";
	return os;
}
