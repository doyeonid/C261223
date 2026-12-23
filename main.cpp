#include <iostream>

using namespace std;

int main() {
	srand((unsigned int)time(nullptr));


	//Player, Monster
	int PlayerHP = 100;
	int MonsterHP = 100;
	int PlayerAttack = 30;
	int MonsterAttack = 20;
	int Type = 0;

	for (;PlayerHP > 0 && MonsterHP > 0;) {
		//Render
		cout << "PlayerHP는 " << PlayerHP << "입니다" << endl;
		cout << "MonsterHP는 " << MonsterHP << "입니다" << endl;

		cout << "1: 공격, 2: 방어" << endl;

		//input
		cin >> Type;

		//형변환, casting
		float PlayerPercent = (float)(rand() % 100 + 1) / 100.0f;
		float MonsterPercent = (float)(rand() % 100 + 1) / 100.0f;
		

		//Process(Tick)
		if (Type == 1) {
			PlayerHP -= (int)(MonsterAttack * MonsterPercent);
			MonsterHP -= (int)(PlayerAttack * PlayerPercent);
		}
		else if(Type == 2)
		{
			PlayerHP -= (int)((MonsterAttack * MonsterPercent) * 0.7f);
			MonsterHP -= (int)((PlayerAttack * PlayerPercent) * 0.7f);
		}
		else {
			cout << "다시" << endl;
		}

	}

	/*
	if (PlayerHP < 0) {
		PlayerHP = 0;
	}
	*/

	PlayerHP = PlayerHP < 0 ? 0 : PlayerHP;
	MonsterHP = MonsterHP < 0 ? 0 : MonsterHP;


	cout << "PlayerHP는 " << PlayerHP << "입니다" << endl;
	cout << "MonsterHP는 " << MonsterHP << "입니다" << endl;

	if (PlayerHP > 0 && MonsterHP == 0) {
		cout << "Win" << endl;
	}
	else if(PlayerHP == 0 && MonsterHP > 0){
		cout << "Lose" << endl;
	}
	else if (PlayerHP == 0 && MonsterHP == 0) {
		cout << "Draw" << endl;
	}

}


/*
	srand(unsigned int (time(nullptr)));

	for (int i = 0; i < 10; i++)
	{
		cout << rand() % 100 + 1 << endl;
	}
*/

/*
	Init();

	while (true)
	{

		//Input
		//Tick
		//Render
	}

	Term();
*/


/*
int main() {
	if (true) {
		cout << "True" << endl;
	}
	else {
		cout << "False" << endl;
	}

	return 0;

}
*/





/*
//#define PEOPLE_COUNT 10000
//#define PLAYERCOUNT 100
//
//
////플레이어 골드 초기화하는 함수
//int InitilizePlayerGold() {
//	int Gold[PLAYERCOUNT];
//	int Size = PLAYERCOUNT;
//
//
//	for (int Index = 0; Index < Size; Index++)
//	{
//		Gold[Index] = 10;
//	}
//
//}


//int main()
int main(int argc, char* argv[])
{
	std::cout << argc << std::endl;
	std::cout << argv[0] << std::endl;

	for (int i = 0; i < argc; i++) {
		std::cout << argv[i] << std::endl;
	}

	//InitilizePlayerGold();

	//
	//메모리 공간 잡고, Gold라고 별명을 부르도록 하겠다.
	//int Gold = 0;

	//& = 주소 연산자
	//std::cout << &Gold << std::endl;
	//

	////Array, 배열
	////크기를 선언 먼저해야 함
	////선언할 때 크기 선언할때 변수는 안됨. 
	//// => 변수는 고정된 값이 아니기 때문에 
	//// => 배열을 할때는 크기를 미리 설정해놓아야 하기 때문에 
	////int Size = 10;
	////int Gold[Size];안됨

	//int Gold[8];
	//Gold[0] = 10;
	//Gold[1] = 10;
	//Gold[2] = 10;
	//Gold[3] = 10;
	//Gold[4] = 10;
	//Gold[5] = 10;
	//Gold[6] = 10;
	//Gold[7] = 10;


	//for (int i = 0; i < 8; i++) 
	//{
	//	Gold[i] = 10;
	//}
	//
	//int Gold[1000];
	//int Size = 1000;

	//int Gold[PEOPLE_COUNT];
	//int Size = PEOPLE_COUNT;

	//for (int i = 0; i < Size; i++) 
	//{
	//	Gold[i] = 10;
	//}

	////ranged for
	//for (auto Data : Gold) 
	//{
	//	Data;
	//}



	//bool Condition = true;

	return 0;
}
*/
