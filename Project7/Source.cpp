#include <iostream>
#include <thread>
#include <string>
#include <mutex>
#include <fstream>
#include "FileWrite.h"
using namespace std;

int main()
{
	FileWrite file("output.txt");

	thread t1(&FileWrite::AppendLine, &file, 1, 5);
	t1.join();
	thread t2(&FileWrite::AppendLine, &file, 2, 6);
	t2.join();
	thread t3(&FileWrite::AppendLine, &file, 3, 7);
	t3.join();
	thread t4(&FileWrite::AppendLine, &file, 4, 8);
	t4.join();

	cout << "WRITTEN" << endl << endl;
	file.Read();

	return 0;
}