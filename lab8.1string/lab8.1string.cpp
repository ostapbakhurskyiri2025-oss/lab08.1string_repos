#include <iostream>
#include <string> 
using namespace std;


bool ContainsNoOrOn(const string s)
{
	if (s.find("no") != -1)
	{
		return true;
	}
	if (s.find("on") != -1)
	{
		return true;
	}
	return false;
}
string ReplaceNoWithStars(string& s)
{
	size_t pos = 0;

	while ((pos = s.find("no", pos)) != -1)
	{
		s.replace(pos, 2, "***");
		pos += 3;
	}
	return s;
}

int main() 
{
	string str;

	cout << "Vvedu string:" << endl;

	getline(cin, str);

	if (ContainsNoOrOn(str))
	{
		cout << "V String ye no or on" << endl;
	}
	else
	{
		cout << "V String nema no or on" << endl;
	}

	ReplaceNoWithStars(str);

	cout << "Modufikovanui String:" << str << endl;

	return 0;
}