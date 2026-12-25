#include <bits/stdc++.h>
using namespace std;

void dfs(vector<vector<char>>& grid, vector<vector<int>>& mat, int x, int y){
    if (mat[x][y]){
        return;
    } else {
        mat[x][y] = 1;
    }

    int m = grid.size();
    int n = grid[0].size();

    if (x-1 >= 0 && grid[x-1][y] == '1'){
        dfs(grid, mat, x-1, y);
    }

    if (y-1 >= 0 && grid[x][y-1] == '1'){
        dfs(grid, mat, x, y-1);
    }

    if (x+1 < m && grid[x+1][y] == '1'){
        dfs(grid, mat, x+1, y);
    }

    if (y+1 < n && grid[x][y+1] == '1'){
        dfs(grid, mat, x, y+1);
    }
}

int numIslands(vector<vector<char>>& grid){
    int m = grid.size();
    int n = grid[0].size();

    int islands = 0;
    vector<vector<int>> mat(m, vector<int>(n, 0));

    for (int i = 0; i < m; i++){
        for (int j = 0; j < n; j++){
            if (grid[i][j] == '1' && mat[i][j] != 1){
                islands += 1;
                dfs(grid, mat, i, j);
            } else continue;
        }
    }

    return islands;
}