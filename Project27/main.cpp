#include <iostream>
#include <vector>
using namespace std;

class Point
{
	int x;
	int y;
public:
	Point() { x = y = 0; }
	Point(int a, int b) { x = a; y = b; }
	void Print()
	{
		cout << "X: " << x << "Y: " << y << endl;
	}
	friend ostream& operator<<(ostream& os, Point obj);
	bool operator>(int a)
	{
		if (x > a && y > a)
		{
			return true;
		}
		return false;
	}
	bool operator<(int a)
	{
		if (x < a && y < a)
		{
			return true;
		}
		return false;
	}
	Point& operator+=(int a)
	{
		x += a;
		y += a;
		return *this;
	}
	Point& operator++(int a)
	{
		x ++;
		y ++;
		return *this;
	}
};
ostream& operator<<(ostream& os, Point obj)
{
	os << "X: " << obj.x << "\tY: " << obj.y << endl;
	return os;
}


int main()
{
	vector<Point> arr;
	arr.push_back(Point(1,-2));
	arr.push_back(Point(3,4));
	arr.push_back(Point(5,3));
	arr.push_back(Point(10,20));
	arr.push_back(Point(-1,5));

	for (auto ptr = arr.begin(); ptr != arr.end(); ptr++)
	{
		cout << *ptr ;
	}
	cout << endl;


	arr.push_back(Point(12, 455));
	for (auto ptr = arr.begin(); ptr != arr.end(); ptr++)
	{
		cout << *ptr;
	}
	cout << endl;

	for (auto ptr = arr.begin(); ptr != arr.end(); ptr++)
	{
		if (*ptr > 0)
		{
			cout << "The coordinates of the point are positive\n";
		}
		else if (*ptr < 2)
		{
			cout << "The coordinates of the point are less than 2\n";
		}
		
	}cout << endl;


	//hw
	int Sum = 0;
	for (auto ptr = arr.begin(); ptr != arr.end(); ptr++)
	{
		*ptr += 10;
	}
	for (auto ptr = arr.begin(); ptr != arr.end(); ptr++)
	{
		cout << *ptr;
	}
	cout << endl;

	for (auto ptr = arr.begin(); ptr != arr.end(); ptr++)
	{
		(*ptr)++;
	}
	for (auto ptr = arr.begin(); ptr != arr.end(); ptr++)
	{
		cout << *ptr;
	}
	cout << endl;
}