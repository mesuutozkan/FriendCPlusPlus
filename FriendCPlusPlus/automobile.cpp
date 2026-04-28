#include <iostream>

using namespace std;

class automobile
{

private:
	
	string brand;

public:

	int modelYear;

	//add constructor

	automobile(string _brand, int _modelYear)
	{
		brand = _brand;
		modelYear = _modelYear;
	}

	//add "friend keyword to access public members of a class from any of the method 
	// that is not contained inside related class.

	friend void showInformation(automobile automobile);

};

/*
* if any "friend keyword with method's signature is not specified, the use of private members 
* are restricted to the method.
* 
void showInformation(automobile automobile)
{

	cout << automobile.modelYear << endl;		//private member "brand" can not be accessible from this method,
												//as described above.
}
*/


//showInformation() method can access private members because "friend" keyword is used with related method 
//inside of the class.

void showInformation(automobile automobile)
{

	cout << automobile.brand <<" " << automobile.modelYear << endl;

}

int main()
{
	automobile automobile1("Fiat", 1999);

	showInformation(automobile1);

	return 0;

}