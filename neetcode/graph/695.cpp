#include <bits/stdc++.h>
using namespace std;

void dfs(vector<vector<int>>& grid, vector<vector<int>>& mat, int x, int y, int& currAr){
    if (mat[x][y]){
        return;
    } else {
        mat[x][y] = 1;
        currAr += 1;
    }

    int m = grid.size();
    int n = grid[0].size();

    if (x-1 >= 0 && grid[x-1][y] == 1){
        dfs(grid, mat, x-1, y, currAr);
    }

    if (y-1 >= 0 && grid[x][y-1] == 1){
        dfs(grid, mat, x, y-1, currAr);
    }

    if (x+1 < m && grid[x+1][y] == 1){
        dfs(grid, mat, x+1, y, currAr);
    }

    if (y+1 < n && grid[x][y+1] == 1){
        dfs(grid, mat, x, y+1, currAr);
    }
}

int maxAreaOfIsland(vector<vector<int>>& grid){
    int m = grid.size();
    int n = grid[0].size();

    int maxArea = 0;
    vector<vector<int>> mat(m, vector<int>(n, 0));

    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            if (grid[i][j] == 1 && mat[i][j] != 1){
                int currAr = 0;
                dfs(grid, mat, i, j, currAr);
                maxArea = max(maxArea, currAr);
            } else continue;
        }
    }

    return maxArea;
}