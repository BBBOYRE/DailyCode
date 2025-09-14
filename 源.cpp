#include<iostream>

using namespace std;


int N, M;

char map[100][100];

int res = 0;

void dfs(int row, int line)
{
	if (map[row][line] == 'W')
	{
		bool alreadyCount = false;
		//说明该位置是水坑
		//判断之前会遍历的位置是不是水坑，如果是，那么就说明已经计算过这个水坑了，如果不是，那么就水坑数+1
		if (row - 1 >= 0)
		{
			if (map[row - 1][line] == 'W')
			{
				alreadyCount = true;
			}
		}
		if (alreadyCount = false)
		{
			if (line - 1 >= 0)
			{
				if (map[row][line - 1] = 'W')
				{
					alreadyCount = true;
				}
			}
			if (alreadyCount = false)
			{
				if (line - 1 >= 0 && row - 1 > 0)
				{
					if(map[row-1][])
				}
			}
		}
	}
}




int main()
{
	cin >> N >> M;
	for (int i = 0; i < N; i++)//输入地图基本数据
	{
		for (int j = 0; j < M; j++)
		{
			cin >> map[i][j];
		}
	}

	dfs(0,0);
	

	return 0;
}