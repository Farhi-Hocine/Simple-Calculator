#include <iostream>
using namespace std;


class clsCalculator
{

private:
	int _Result;
	int _Num;
	string _Operation = "";


public:
	void PrintResult()
	{
		cout << "\nThe result after " + _Operation << " " << _Num << " is : " << _Result;
	}

	void Clear()
	{
		_Num = 0;
		_Result = 0;
		_Operation = "Clear";
	}
	void Add(int Number)
	{
		_Num = Number;
		_Result = _Result + Number;
		_Operation = "Adding";
	}
	void Sub(int Number)
	{
		_Num = Number;
		_Result = _Result - Number;
		_Operation = "Substracting";
	}
	void Devide(int Number)
	{
		if (!Number)
			Number = 1;

		_Num = Number;
		_Result = _Result / Number;
		_Operation = "Deviding";
	}
	void Mult(int Number)
	{
		_Num = Number;
		_Result = _Result * Number;
		_Operation = "Multiplying";
	}


};


int main()
{
	clsCalculator Calculator;

	Calculator.Clear();
	Calculator.PrintResult();

	Calculator.Add(100);
	Calculator.PrintResult();

	Calculator.Sub(10);
	Calculator.PrintResult();


	Calculator.Devide(3);
	Calculator.PrintResult();

	Calculator.Clear();
	Calculator.PrintResult();


	return 0;
}
