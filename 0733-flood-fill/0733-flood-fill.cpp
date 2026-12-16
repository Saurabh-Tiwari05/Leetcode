class Solution {
public:
    void dfs(int i,int j,int m,int n,vector<vector<int>>& image,vector<vector<bool>>& vis,int temp,int color){
        vis[i][j]=true;
        image[i][j]=color;
        int dirx[4]={-1,0,1,0};
        int diry[4]={0,1,0,-1};
        for(int k=0;k<4;k++){
            int r=i+dirx[k];
            int c=j+diry[k];
            if(r>=0 && r<m && c>=0 && c<n && image[r][c]==temp && !vis[r][c]){
                dfs(r,c,m,n,image,vis,temp,color);
            }
        }
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int m=image.size(),n=image[0].size();
        vector<vector<bool>> vis(m,vector<bool>(n,false));
        int temp=image[sr][sc];
        dfs(sr,sc,m,n,image,vis,temp,color);
        return image;
    }
};