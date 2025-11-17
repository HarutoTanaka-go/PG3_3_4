#include <iostream>
#include <Windows.h>
#include <stdlib.h>
#include <vector>
#include <list>
#include <algorithm>
#include <stdio.h>
#include <cstdio>
#include "IShape.h"
#include "Circle.h"
#include "Rectangle.h"





int main(void) {

	IShape* shape[2];

	shape[0] = new CIRCLE;
	shape[1] = new SQUARE;

	printf("‰~‚Ì”¼Œa:4\n’ZŒ`‚Ì’ê•Ó:2\n’ZŒ`‚Ì‚‚³:3\n");

	//–ÊÏ‚ğŒvZ

	for (int i = 0; i < 2; i++)
		shape[i]->Size();

	printf("\n");

	//–ÊÏ‚ğ‰æ–Ê‚É•\¦

	for (int i = 0; i < 2; i++)
		shape[i]->Draw();

	return 0;
}