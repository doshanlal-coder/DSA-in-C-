/////////////Strivers Lecture//////

/////////////
// TREES
//  #include <bits/stdc++.h>
//  using namespace std;
//  class TreeNode{
//      public:
//      int val;
//      TreeNode *next;
//      TreeNode *pre;
//      TreeNode(int val){
//          this->val = val;
//          next = nullptr;
//          pre = nullptr;
//      }
//  };
//  int main(){
//      TreeNode *temp = new TreeNode(3);
//  }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// REPRESENTATION

// #include <bits/stdc++.h>
// using namespace std;
// struct TreeNode{
//     int val;
//     struct TreeNode *left;
//     struct TreeNode *right;
//     TreeNode(int val){
//         this-> val = val;
//         left = nullptr;
//         right = nullptr;
//     }
// };
// int main(){
//     struct TreeNode *root = new TreeNode(5);

//     root->left = new TreeNode(6);
//     root->left->left = new TreeNode(1);
//     root->left->right = new TreeNode(2);

//     root->right = new TreeNode(7);
//     root->right->right = new TreeNode(2);

//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// TRAVERSAL

//(1) PRE- ORDER TRAVERSAL (Root Left Right)

// #include <bits/stdc++.h>
// using namespace std;
// struct TreeNode
// {
//     int val;
//     struct TreeNode *left;
//     struct TreeNode *right;
//     TreeNode(int val)
//     {
//         left = right = nullptr;
//         this->val = val;
//     }
// };
// void preorder(TreeNode *root)
// {
//     if (root == nullptr)
//     {
//         return;
//     }
//     cout << root->val << " ";
//     preorder(root->left);
//     preorder(root->right);
// }

// int main()
// {
//     struct TreeNode *root = new TreeNode(1);

//     root->left = new TreeNode(2);
//     root->left->left = new TreeNode(4);
//     root->left->right = new TreeNode(5);

//     root->right = new TreeNode(3);
//     root->right->left = new TreeNode(6);
//     root->right->right = new TreeNode(7);

//     preorder(root);

//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//(2) POST- ORDER TRAVERSAL (Left Right Root)

// #include <bits/stdc++.h>
// using namespace std;
// struct TreeNode{
//     int val;
//     struct TreeNode *left;
//     struct TreeNode *right;
//     TreeNode (int val) {
//         this->val = val;
//         left = right = nullptr;
//     }
// };
// void postorder(TreeNode *root){
//     if(root == nullptr) return;

//     postorder(root->left);
//     postorder(root->right);
//     cout<<root->val<<" ";

// }
// int main(){
//     struct TreeNode *root = new TreeNode(1);

//     root->left = new TreeNode(2);
//     root->left->left = new TreeNode(4);
//     root->left->right = new TreeNode(5);

//     root->right = new TreeNode(3);
//     root->right->left = new TreeNode(6);
//     root->right->right = new TreeNode(7);

//     postorder(root);

//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//(3 INORDER TRAVERSAL

// #include <iostream>
// using namespace std;
// struct TreeNode {
//     int val;
//     struct TreeNode *left;
//     struct TreeNode *right;
//     TreeNode(int val){
//         this->val= val;
//         left = right = nullptr;

//     }
// };
// void inorder(TreeNode *root){
//     if(root == nullptr) return;

//     inorder(root->left);
//     cout<<root->val<<" ";
//     inorder(root->right);
// }
// int main(){
//     struct TreeNode *root = new TreeNode(1);

//     root->left = new TreeNode(2);
//     root->left->left = new TreeNode(4);
//     root->left->right = new TreeNode(5);

//     root->right = new TreeNode(3);
//     root->right->left = new TreeNode(6);
//     root->right->right = new TreeNode(7);

//     inorder(root);

//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//() LEVEL ORDER TRAVERSAL

// #include <bits/stdc++.h>
// using namespace std;
// struct TreeNode
// {
//     int val;
//     struct TreeNode *left;
//     struct TreeNode *right;
//     TreeNode(int val)
//     {
//         this->val = val;
//         left = right = nullptr;
//     }
// };

// void levelOrder(TreeNode *root)
// {
//     if (root == nullptr)
//         return;

//     vector<vector<int>> v;
//     queue<TreeNode *> q;
//     q.push(root);
//     q.push(nullptr);

//     while (!q.empty())
//     {
//         TreeNode *temp = q.front();
//         q.pop();
//         if (temp != nullptr)
//         {
//             cout << temp->val<<" ";
//             if (temp->left != nullptr)
//             {
//                 q.push(temp->left);
//                 if (temp->right != nullptr)
//                 {
//                     q.push(temp->right);
//                 }
//             }
//             else if (q.empty())
//             {
//                 q.push(nullptr);
//             }
//         }
//     }
// }
// int main()
// {
//     struct TreeNode *root = new TreeNode(1);

//     root->left = new TreeNode(2);
//     root->left->left = new TreeNode(4);
//     root->left->right = new TreeNode(5);

//     root->right = new TreeNode(3);
//     root->right->left = new TreeNode(6);
//     root->right->right = new TreeNode(7);

//     levelOrder(root);
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// Practice

// #include <bits/stdc++.h>
// using namespace std;
// struct TreeNode
// {
//     int val;
//     struct TreeNode *left;
//     struct TreeNode *right;
//     TreeNode(int val)
//     {
//         this->val = val;
//         left = right = nullptr;
//     }
// };
// void LO(TreeNode *root)
// {
//     if (root == nullptr)
//         return;

//     queue<TreeNode *> q;
//     q.push(root);
//     q.push(nullptr);

//     while (!q.empty())
//     {
//         TreeNode *temp = q.front();
//         q.pop();
//         if (temp != nullptr)
//         {
//             cout << temp->val << " ";
//             if (temp->left != nullptr)
//             {
//                 q.push(temp->left);
//             }
//             if (temp->right != nullptr)
//             {
//                 q.push(temp->right);
//             }
//         }
//         else
//         {
//             cout<<"\n";
//             if (!q.empty())
//             {
//                 q.push(nullptr);
//             }
//         }
//     }
// }
// int main()
// {
//     struct TreeNode *root = new TreeNode(1);

//     root->left = new TreeNode(2);
//     root->left->left = new TreeNode(4);
//     root->left->right = new TreeNode(5);

//     root->right = new TreeNode(3);
//     root->right->left = new TreeNode(6);
//     root->right->right = new TreeNode(7);

//     LO(root);

//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// QUESTION>> Find Maximum depth of binary tree == height of binary tree == total number of level

// #include <bits/stdc++.h>
// using namespace std;
// struct TreeNode {
//     int val;
//     struct TreeNode *left;
//     struct TreeNode *right;
//     TreeNode (int val){
//         this->val = val;
//         left = right = nullptr;
//     }
// };
// int maxHeight(TreeNode *root){
//     if(root == nullptr) return 0;
//     return 1 + max(maxHeight(root->left), maxHeight(root->right));

// }
// int main(){
//     struct TreeNode *root = new TreeNode(1);

//     root->left = new TreeNode(2);
//     root->right = new TreeNode(3);

//     root->left->left = new TreeNode(4);
//     root->left->left->right = new TreeNode(5);
//     root->left->left->right->right = new TreeNode(6);

//     cout<< maxHeight(root);
//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// Question > Checking whether the tree is balanced or not = left height and right height should be equal

// #include <bits/stdc++.h>
// using namespace std;
// struct TreeNode{
//     int val;
//     struct TreeNode *left;
//     struct TreeNode *right;
//     TreeNode(int val){
//         this->val = val;
//         left = right = nullptr;
//     }
// };
// int height(TreeNode *root){
//     if(root == nullptr) return 0;

//     return 1 + max(height(root->left), height(root->right));
// }
// bool balanced(TreeNode *root){

//     if(root == nullptr) return -1;
//     if(height(root->left) == height(root->right)) return true;
//     else return false;

// }

// int main(){
// struct TreeNode *root = new TreeNode(1);

// root->left = new TreeNode(2);
// root->right = new TreeNode(2);

// root->left->left = new TreeNode(4);
// root->left->right = new TreeNode(4);
// root->right->left = new TreeNode(4);
// root->right->right = new TreeNode(4);

//     cout<<balanced(root);

// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// DIAMETER OF A TREE == Nothing but the maximum distance bw any two nodes

// Question> Find the diameter of the given tree

// #include <bits/stdc++.h>
// using namespace std;
// struct TreeNode {
//     int val;
//     struct TreeNode *left;
//     struct TreeNode *right;
//     TreeNode(int val ){
//         this->val = val;
//         left = right = nullptr;
//     }
// };
// int findMax(TreeNode *root, int &dia){
//     if(root == nullptr) return 0;

//     int lh = findMax(root->left, dia);
//     int rh = findMax(root->right, dia);

//     dia = max(dia, lh + rh);
//     return 1 + max(lh, rh);
// }
// int main(){
//     struct TreeNode *root = new TreeNode(1);

//     root->left = new TreeNode(2);
//     root->right = new TreeNode(2);

//     root->left->left = new TreeNode(4);
//     root->left->right = new TreeNode(4);
//     root->right->left = new TreeNode(4);
//     root->right->right = new TreeNode(4);

//     int dia = 0;
//     findMax(root, dia);
//     cout<<dia;
//     return 0;
// }

// #include <bits/stdc++.h>
// using namespace std;
// struct TreeNode
// {
//     int val;
//     struct TreeNode *left;
//     struct TreeNode *right;
//     TreeNode(int val)
//     {
//         this->val = val;
//         left = right = nullptr;
//     }
// };
// int diameter(TreeNode *root, int &dia)
// {
//     if(root == nullptr) return 0;

//     int lh = diameter(root->left , dia);
//     int rh = diameter(root->right , dia);

//     dia = max(dia, lh + rh);
//     return 1+max(lh, rh);
// }
// int main()
// {
//     struct TreeNode *root = new TreeNode(1);
//     root->left = new TreeNode(2);
//     root->right = new TreeNode(3);

//     root->left->left = new TreeNode(4);
//     root->left->left->right = new TreeNode(8);
//     root->left->right = new TreeNode(5);
//     root->left->right->right = new TreeNode(9);

//     root->right->left = new TreeNode(6);
//     root->right->left->left = new TreeNode(10);
//     root->right->right = new TreeNode(7);
//     root->right->right->left = new TreeNode(11);

//     int dia = 0;
//     diameter(root, dia);
//     cout<<dia+1;
//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// Question> find the maximum sum path:

// #include <bits/stdc++.h>
// using namespace std;
// struct TreeNode
// {
//     int val;
//     struct TreeNode *left;
//     struct TreeNode *right;
//     TreeNode(int val)
//     {
//         this->val = val;
//         left = right = nullptr;
//     }
// };
// int maxPathLength(TreeNode *root, int &maxi){
//     if(root == nullptr) return 0;

//     int leftSum = maxPathLength(root->left, maxi);
//     int rightSum = maxPathLength(root->right, maxi);

//     maxi = max(maxi, leftSum+rightSum+ root->val);
//     return root->val + max(leftSum, rightSum);

// }

// int main()
// {
//     struct TreeNode *root = new TreeNode(1);
//     root->left = new TreeNode(2);
//     root->right = new TreeNode(3);

//     root->left->left = new TreeNode(4);
//     root->left->left->right = new TreeNode(8);
//     root->left->right = new TreeNode(5);
//     root->left->right->right = new TreeNode(9);

//     root->right->left = new TreeNode(6);
//     root->right->left->left = new TreeNode(10);
//     root->right->right = new TreeNode(7);
//     root->right->right->left = new TreeNode(11);
//     int maxi = 0;
//     maxPathLength(root, maxi);
//     cout<<maxi; // gives the maximum sum path
//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// ARRAY REPRESENTATION OF A BINARY TREE

// FOR 0- BASED INDEXING
// Arr = { root = i, left child = 2i+1, right child = 2i+2}

// FOR 1- BASED INDEXING
// Arr = { root = i, left child = 2i, right child = 2i+1}

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// #include <bits/stdc++.h>
// using namespace std;
// struct TreeNode
// {
//     int data;
//     struct TreeNode *left;
//     struct TreeNode *right;
//     TreeNode(int val)
//     {
//         data = val;
//         left = right = nullptr;
//     }
// };
// class Solution
// {
// public:
//     void fun(TreeNode *root, vector<vector<int>> &v)
//     {
//         if (root == nullptr)
//             return;
//         queue<TreeNode *> q;

//         q.push(root);
//         q.push(nullptr);
//         int i = 0, j = 0;
//         while (!q.empty())
//         {
//             TreeNode *temp = q.front();
//             q.pop();
//             if (temp != nullptr)
//             {
//                 v[i].push_back(temp->data);
//             }
//             else
//             {
//                 i++;
//             }
//             if (temp->left != nullptr)
//                 q.push(temp->left);
//             if (temp->right != nullptr)
//                 q.push(temp->right);
//         }
//     }
//     vector<vector<int>> levelOrder(TreeNode *root)
//     {
//         vector<vector<int>> v;
//         fun(root, v);
//         return v;
//     }
// };

// int main()
// {
//     struct TreeNode *root = new TreeNode(1);
//     root->left = new TreeNode(2);
//     root->left->left = new TreeNode(3);
//     root->left->right = new TreeNode(3);

//     root->right = new TreeNode(2);
//     root->right->left = new TreeNode(3);
//     Solution s;
//     vector<vector<int>> v = s.levelOrder(root);
//     for(int i = 0; i< v.size() ; i++){
//         for(int j = 0; j<v[i].size() ; j++){
//             cout<<v[i][j]<<" ";
//         }
//     }
// }
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// Question: find the node having the value equal to the given data and returning the complete sub binary tree

// #include <bits/stdc++.h>
// using namespace std;
// struct TreeNode
// {
//     int data;
//     struct TreeNode *left;
//     struct TreeNode *right;
//     TreeNode(int data)
//     {
//         this->data = data;
//         left = right = nullptr;
//     }
// };
// class Solution
// {
// public:
//     TreeNode *searchBST(TreeNode *root, int val)
//     {
//         if (root == nullptr)
//             return nullptr;

//         if (root->data == val)
//         {
//             return root;
//         }
//         if (val < root->data)
//         {
//             return searchBST(root->left, val);
//         }
//         return searchBST(root->right, val);
//     }
// };
// int main()
// {
//     struct TreeNode *root = new TreeNode(4);
//     root->left = new TreeNode(2);
//     root->right = new TreeNode(7);
//     root->left->left = new TreeNode(1);
//     root->left->right = new TreeNode(3);
//     Solution s;
//     s.searchBST(root, 7);
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// Level Order Traversal

// #include <bits/stdc++.h>
// using namespace std;
// struct TreeNode
// {
//     int data;
//     struct TreeNode *left;
//     struct TreeNode *right;
//     TreeNode(int data)
//     {
//         this->data = data;
//         left = right = nullptr;
//     }
// };
// class Solution
// {
// public:
//     vector<vector<int>> LevelOrder(TreeNode *root)
//     {
//         vector<vector<int>> result;
//         if (!root)
//         {
//             return result;
//         }

//         queue <TreeNode*> q;
//         q.push(root);
//         while(!q.empty()){

//             vector <int> v;
//             int levelSize = q.size();
//             for(int i  = 0; i < levelSize; i++){
//                 TreeNode *temp = q.front();
//                 q.pop();
//                 v.push_back(temp->data);
//                 if(temp->left) q.push(temp->left);
//                 if(temp->right) q.push(temp->right);
//             }
//             result.push_back(v);
//         }
//         return result;
//     }
// };
// //   4
// // 2   7
// //     1  3

// int main()
// {
//     struct TreeNode *root = new TreeNode(4);
//     root->left = new TreeNode(2);
//     root->right = new TreeNode(7);
//     root->right->left = new TreeNode(1);
//     root->right->right = new TreeNode(3);
//     Solution s;
//     vector <vector<int>> result = s.LevelOrder(root);

//     cout<<"[ ";
//     for(const auto& vec: result){
//         cout<<" [ ";
//         for(int result : vec){
//             cout<<result<<" ";
//         }
//         cout<<"] ";
//     }
//     cout<<" ]";
//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// ZIG ZAG LEVEL ORDER TRAVERSAL;

// #include <bits/stdc++.h>
// using namespace std;
// struct TreeNode
// {
//     int data;
//     struct TreeNode *left;
//     struct TreeNode *right;
//     TreeNode(int data)
//     {
//         this->data = data;
//         left = right = nullptr;
//     }
// };
// class Solution
// {
// public:
//     vector<vector<int>> ZigZag(TreeNode *root)
//     {
//         vector<vector<int>> result;
//         if (!root)
//             return result;

//         queue<TreeNode *> q;
//         q.push(root);
//         bool flag = true; // L->R  false means R->L

//         while (!q.empty())
//         {
//             int levelSize = q.size();
//             vector<int> v(levelSize);
//             if (flag)
//             {
//                 for (int i = 0; i < levelSize; i++)
//                 {
//                     TreeNode *temp = q.front();
//                     q.pop();

//                     v[i] = temp->data;
//                     if (temp->left)
//                         q.push(temp->left);
//                     if (temp->right)
//                         q.push(temp->right);
//                 }
//             }else if(!flag){
//                 for (int i = levelSize - 1 ; i >= 0; i--)
//                 {
//                     TreeNode *temp = q.front();
//                     q.pop();

//                     v[i] = temp->data;
//                     if (temp->left)
//                         q.push(temp->left);
//                     if (temp->right)
//                         q.push(temp->right);
//                 }
//             }
//             result.push_back(v);
//             flag = !flag;
//         }
//         return result;
//     }
// };
// int main()
// {
//     struct TreeNode *root = new TreeNode(4);
//     root->left = new TreeNode(2);
//     root->right = new TreeNode(7);
//     root->right->left = new TreeNode(1);
//     root->right->right = new TreeNode(3);
//     Solution s;
//     vector<vector<int>> result = s.ZigZag(root);

//     cout << "[ ";
//     for (const auto &vec : result)
//     {
//         cout << " [ ";
//         for (int result : vec)
//         {
//             cout << result << " ";
//         }
//         cout << "] ";
//     }
//     cout << " ]";
//     return 0;
// }
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// Finding whether the tree is balanced or not

// #include <bits/stdc++.h>
// using namespace std;
// struct TreeNode{
//     int data;
//     struct TreeNode *left;
//     struct TreeNode *right;
//     TreeNode(int data){
//         this ->data = data;
//         left = right = nullptr;
//     }
// };
// class Solution{
//     public:
//     int fun(TreeNode *root){
//         if (root == nullptr) return 0;

//         int lh = fun(root->left);
//         if (lh == -1) return -1;

//         int rh = fun(root->right);
//         if(rh == -1) return -1;

//         if(abs(lh - rh) > 1) return -1;

//         return max(rh, lh) + 1;
//     }

// };
// int main(){
//     Solution s;
//     struct TreeNode *root = new TreeNode(9);
//     root->left = new TreeNode(10);
//     root->left->left = new TreeNode(12);
//     root->left->left->left = new TreeNode(16);
//     root->left->right = new TreeNode(113);

//     root->right = new TreeNode(11);
//     cout<<s.fun(root);

//     return 0;

// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// #include <bits/stdc++.h>
// using namespace std;
// struct TreeNode{
//     int data;
//     TreeNode *left;
//     TreeNode *right;
//     TreeNode(int data){
//         this->data = data;
//         left = right = nullptr;
//     }
// };
// class Solution{
//     public:
//     int fun(TreeNode *root){
//         if(root == nullptr) return 0;

//         int lh = fun(root->left);
//         if(lh == -1) return -1;

//         int rh = fun(root->right);
//         if(rh == -1) return -1;

//         if(abs(lh-rh) > 1) return -1;

//         return max(lh, rh) + 1;
//     }

// };
// int main(){
//     struct TreeNode *root = new TreeNode(1);
//     root ->left = new TreeNode(2);
//     root ->right = new TreeNode(22);

//     root->left->left = new TreeNode(3);
//     root->left->right = new TreeNode(3);
//     // root->left->right->right = new TreeNode(4);

//     Solution s;
//     cout<<s.fun(root);
//     return 0;
// }
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

////DIAMETER OF THE TREE

// #include <bits/stdc++.h>
// using namespace std;

// struct TreeNode{
//     int data;
//     TreeNode *left;
//     TreeNode *right;

//     TreeNode(int data){
//         this->data = data;
//         left = right = nullptr;
//     }
// };
// class Solution{
//     public:
//     int fun(TreeNode *root, int *maxDia){
//         if(root == nullptr) return 0;

//         int lh = fun(root->left, maxDia);
//         int rh = fun(root->right, maxDia);
//         *maxDia = max(*maxDia, lh+rh);
//         return max(lh, rh) + 1;

//     }
// };
// int main(){
//     struct TreeNode *root = new TreeNode(1);
//     root ->left = new TreeNode(2);
//     root ->right = new TreeNode(22);

//     root->left->left = new TreeNode(3);
//     root->left->right = new TreeNode(3);
//     root->left->right->right = new TreeNode(4);

//     Solution s;
//     int maxDia = 0;
//     s.fun(root, &maxDia);
//     cout<<maxDia;
//     return 0;
// }

// //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
// //////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// MAXIMUM PATH SUM

// #include <bits/stdc++.h>
// using namespace std;
// struct Node{
//     int data;
//     Node *left;
//     Node *right;

//     Node(int data){
//         this->data = data;
//         left = right = nullptr;

//     }
// };
// class Solution{
//     public:
//     int maxPathSum(Node *root, int *sum){
//         if(root == nullptr) return 0;

//         int lh = maxPathSum(root->left, sum);
//         int rh = maxPathSum(root->right, sum);

//         *sum = max(*sum, lh+rh+ root->data);

//         return max(lh,rh) + root->data;
//     }
// };
// int main(){
//     Solution s;
//     Node *root = new Node(1);

//     root->left = new Node(2);
//     root->right = new Node(2);

//     root->left->left = new Node(10);
//     root->left->right = new Node(120);
//     int sum = 0;
//     s.maxPathSum(root, &sum);
//     cout<<sum;
// }

// Practice MAX PATH SUM

// #include <bits/stdc++.h>
// using namespace std;
// struct Node{
//     int data;
//     Node *left;
//     Node *right;

//     Node(int data){
//         this->data = data;
//         left = right = nullptr;
//     }
// };
// class Solution{
//     public:
//     int maxPathSum(Node *root, int *sum){
//         if(root == nullptr) return 0;

//         int leftSum = maxPathSum(root->left, sum);
//         int rightSum = maxPathSum(root->right, sum);

//         *sum = max(*sum, leftSum + rightSum + root->data);

//         return max(leftSum, rightSum) + root->data;
//     }
// };
// int main(){
//     Node *root = new Node(15);
//     root->left = new Node(10);
//     root->right = new Node(20);
//     root->right->left = new Node(-30);
//     root->right->right = new Node(-15);

//     int sum = 0 ;
//     Solution s;
//     s.maxPathSum(root, &sum);
//     cout<<sum;
//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//// ZIG - ZAG Traversal

// Level Order Traversal

// #include <bits/stdc++.h>
// using namespace std;
// struct Node{
//     int data;
//     Node *left;
//     Node *right;
//     Node (int data){
//         this->data = data;
//         left = right = nullptr;
//     }
// };
// class Solution{
//     public:
//     vector<vector <int>> zigu(Node *root){
//         vector<vector<int>> ans;
//         if(root == nullptr) return ans;

//         queue <Node *> q;
//         q.push(root);

//         while(!q.empty()){
//             vector<int> sub;

//             int sizeQ = q.size();

//             while(sizeQ--){
//                 Node *temp = q.front();
//                 q.pop();

//                 sub.push_back(temp->data);
//                 if(temp->left){
//                     q.push(temp->left);
//                 }
//                 if(temp->right){
//                     q.push(temp->right);
//                 }
//             }
//             ans.push_back(sub);

//         }

//         return ans;
//     }

// };
// int main(){
//     Node *root = new Node(15);
//     root->left = new Node(10);
//     root->right = new Node(20);
//     root->right->left = new Node(-30);
//     root->right->right = new Node(-15);

//     Solution s;
//     vector <vector <int>> ans = s.zigu(root);
//     cout<<"[ ";
//     for(const auto &l : ans){
//         cout<<"{ ";
//         for(int val : l){
//             cout<<val<<" ";
//         }
//         cout<<"}";
//     }
//     cout<<" ]";
// }

/// MOdifying Level Order Traversal

// #include <bits/stdc++.h>
// using namespace std;
// struct Node{
//     int data;
//     Node *left;
//     Node *right;
//     Node (int data){
//         this->data = data;
//         left = right = nullptr;
//     }
// };
// class Solution{
//     public:
//     vector <vector <int>> zigu(Node *root){
//         vector <vector <int>> ans;
//         if(root == nullptr) return ans;

//         queue <Node*> q;
//         q.push(root);
//         bool flag = false;
//         while(!q.empty()){
//             vector <int> subAns;
//             int current_size = q.size();
//             while(current_size--){
//                 Node *temp = q.front();
//                 q.pop();

//                 subAns.push_back(temp->data);

//                 if(flag){                              ///A SMALL MODIFICATION
//                     if(temp->left){
//                         q.push(temp->left);
//                     }
//                     if(temp->right){
//                         q.push(temp->right);
//                     }
//                 }else{
//                     if(temp->right){
//                         q.push(temp->right);
//                     }
//                     if(temp->left){
//                         q.push(temp->left);
//                     }
//                 }

//             }
//             ans.push_back(subAns);
//             flag = !flag;

//         }
//     }
// };
// int main(){
//     Node *root = new Node(15);
//     root->left = new Node(10);
//     root->right = new Node(20);
//     root->right->left = new Node(-30);
//     root->right->right = new Node(-15);

//     Solution s;
//     vector <vector <int>> ans = s.zigu(root);
//     cout<<"[ ";
//     for(const auto &l : ans){
//         cout<<"{ ";
//         for(int val : l){
//             cout<<val<<" ";
//         }
//         cout<<"}";
//     }
//     cout<<" ]";
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

////                                          // BOUNDARY OF BT

// #include <bits/stdc++.h>
// using namespace std;
// struct Node
// {
//     int data;
//     Node *left;
//     Node *right;
//     Node(int data)
//     {
//         this->data = data;
//         left = right = nullptr;
//     }
// };
// class Solution
// {
// public:
//     void leftBoundary(Node *root, queue<int> &q)
//     {
//         Node *temp = root->left;

//         while (true)
//         {
//             if (temp->left != nullptr or temp->right != nullptr)
//             {
//                 q.push(temp->data);
//                 if (temp->left)
//                 {
//                     temp = temp->left;
//                 }
//                 else
//                 {
//                     temp = temp->right;
//                 }
//             }
//             else
//             {
//                 break;
//             }
//         }
//     }
//     void postOrder(Node *root, queue<int> &q)
//     {
//         if (root == nullptr)
//             return;

//         postOrder(root->left, q);
//         postOrder(root->right, q);
//         if (root->left == nullptr and root->right == nullptr)
//         {
//             q.push(root->data);
//         }
//     }
//     void rightBoundary(Node *root, queue <int> &q){
//         if(root== nullptr) return;

//         Node *tem = root->right;
//         stack <int> st;
//         while(true){
//             if(tem->left != nullptr or tem->right != nullptr){
//                 st.push(tem->data);
//                 if(tem->left){
//                     tem = tem->left;
//                 }else{
//                     tem = tem->right;
//                 }
//             }else{
//                 break;
//             }
//         }
//         while(!st.empty()){
//             q.push(st.top());
//             st.pop();
//         }
//     }
//     void fun(Node *root)
//     {
//         if (root == nullptr)
//             return;

//         queue<int> q;
//         // adding root
//         q.push(root->data);

//         // Adding Left Boundary
//         leftBoundary(root, q);

//         // Adding Leaf NOdes to the Queue
//         // Using post order traversal
//         postOrder(root, q);

//         //Adding Right Boundary
//         rightBoundary(root, q);

//         //Printing the values
//         while (!q.empty())
//         {
//             cout << q.front() << " ";
//             q.pop();
//         }
//     }
// };
// int main()
// {

//     Solution s;
//     Node *root = new Node(1);
//     root->left = new Node(2);
//     root->left->left = new Node(3);
//     root->left->left->right = new Node(4);
//     root->left->left->right->left = new Node(5);
//     root->left->left->right->right = new Node(6);
//     root->right = new Node(7);
//     root->right->right = new Node(8);
//     root->right->right->left = new Node(9);
//     root->right->right->left->left = new Node(10);
//     root->right->right->left->right = new Node(11);

//     s.fun(root);
//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

///                                            //TOP VIEW

// #include <bits/stdc++.h>
// using namespace std;
// struct Node{
//     int data;
//     Node *left, *right;
//     Node (int data){
//         this->data = data;
//         left = right = nullptr;
//     }
// };
// class Solution{
//     public:
//     void function(Node *root){
//         if(root == nullptr) return;

//         queue <pair<Node*,int>> q;
//         map <int, int> mp;
//         q.push({root, 0});
//         while(!q.empty()){
//             Node *currentNode = q.front().first;
//             int currentLine = q.front().second;
//             q.pop();
//             if(mp.find(currentLine) == mp.end()){
//                 mp.insert({currentLine, currentNode->data});
//             }

//             if(currentNode->left){
//                 q.push({currentNode->left, currentLine-1});
//             }
//             if(currentNode->right){
//                 q.push({currentNode->right, currentLine+1});
//             }
//         }
//         map <int, int> :: iterator itr;
//         for(itr = mp.begin() ; itr != mp.end() ; itr++){
//             cout<<(*itr).second<<" ";
//         }
//     }
// };
// int main(){
// Node *root = new Node(1);
//     root->left = new Node(2);
//     root->left->left = new Node(4);
//     root->left->right = new Node(5);
//     root->left->right->left = new Node(6);

//     root->right = new Node(3);
//     root->right->right = new Node(7);
//     Solution s;
//     s.function(root);

// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//                                                         LEFTT SIDE VIEW
//
//           -->        0
//           -->      /   \
//                   1     3
// #include <bits/stdc++.h>
// using namespace std;
// struct Node
// {
//     int data;
//     Node *left, *right;
//     Node(int data)
//     {
//         this->data = data;
//         left = right = nullptr;
//     }
// };
// class Solution{
//     public:
//     void function(Node *root){
//         if(root == nullptr) return;

//         queue <pair<Node*, int>> q;
//         map <int, int> mp;

//         q.push({root, 1});

//         while(!q.empty()){
//             Node *currentNode = q.front().first;
//             int currentDepth = q.front().second;
//             q.pop();

//             if(mp.find(currentDepth) == mp.end()){
//                 mp.insert({currentDepth, currentNode->data});
//             }
//             if(currentNode->left){
//                 q.push({currentNode->left, currentDepth+1});
//             }
//             if(currentNode->right){
//                 q.push({currentNode->right, currentDepth+1});
//             }
//         }
//         map <int, int> :: iterator itr;
//         for(itr = mp.begin() ; itr != mp.end() ; itr++){
//             cout<<(*itr).second<<" ";
//         }
//     }
// };
// int main()
// {
//     Node *root = new Node(1);
//     root->left = new Node(2);
//     root->left->left = new Node(4);
//     root->left->right = new Node(5);
//     root->left->right->left = new Node(6);

//     root->right = new Node(3);
//     root->right->right = new Node(7);
//     Solution s;
//     s.function(root);
// }

// Similar approach can be used for right view

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

//                                                       SYMMETRIC BINARY TREE

// #include <bits/stdc++.h>
// using namespace std;
// struct Node{
//     int data;
//     Node *left, *right;
//     Node(int data){
//         this->data = data;
//         left = right = nullptr;
//     }
// };
// class Solution {
//     public:
//     void fun(Node *root){
//         if(root == nullptr){
//             cout<<"Sym\n";
//             return;
//         }

//     }
// };
// int main(){
//     Node *root = new Node(1);

//     root->left =new Node(2);
//     root->left->left =new Node(3);
//     root->left->right =new Node(4);

//     root->right =new Node(2);
//     root->right->left =new Node(4);
//     root->right->right =new Node(3);

//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

////                             PRINT NODE TO ROOT PATH

// #include <bits/stdc++.h>
// using namespace std;
// struct Node
// {
//     int data;
//     Node *left, *right;
//     Node(int data)
//     {
//         this->data = data;
//         left = right = nullptr;
//     }
// };
// class Solution
// {
// public:
//     void fun(Node *root, vector<int> &vec, int &node, bool &found)
//     {
//         if (root == nullptr)
//             return;

//         if (!found)
//         {
//             vec.push_back(root->data);
//             if (root->left == nullptr and root->right == nullptr)
//             {
//                 if (root->data != node)
//                 {
//                     vec.pop_back();
//                 }else found = true;
//             }
//             if (root->data != node)
//             {
//                 fun(root->left, vec, node, found);
//                 fun(root->right, vec, node, found);
//             }
//             else
//                 return;
//         }
//     }
// };
// int main()
// {
//     Node *root = new Node(1);

//     root->left = new Node(2);
//     root->left->left = new Node(3);
//     root->left->right = new Node(4);

//     root->right = new Node(2);
//     root->right->left = new Node(4);
//     root->right->right = new Node(3);
//     Solution s;
//     vector<int> vec;
//     int n = 4;
//     bool found = false;
//     s.fun(root, vec, n, found);

//     for (int result : vec)
//     {
//         cout << result << " ";
//     }
//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

///                                                  LOWEST COMMON ANCESTOR
// Given that the nodes p ans q, we need to find the LCA of these two given nodes given that the nodes themselves could be their LCA

// #include <bits/stdc++.h>
// using namespace std;
// struct Node{
//     int data;
//     Node *left, *right;
//     Node(int data){
//         this->data = data;
//         left = right = nullptr;
//     }
// };
// class Solution{
//     public:
//     Node *lca(Node *root, int &p, int &q){

//         if(root == nullptr or root->data == p or root->data == q) return root;

//         Node *leftLCA = lca(root->left, p, q);
//         Node *rightLCA = lca(root->right, p, q);

//         if(leftLCA == nullptr) return rightLCA;
//         else if(rightLCA == nullptr) return leftLCA;
//         else return root;
//     }

// };
// int main(){
//     Node *root = new Node(1);
//     root->left = new Node(2);
//     root->right = new Node(3);
//     root->right->left = new Node(9);
//     root->right->right = new Node(6);
//     root->right->right->left = new Node(7);

//     root->left->left = new Node(4);
//     root->left->right = new Node(5);
//     root->left->right->left = new Node(8);
//     Solution s;
//     int p = 9, q = 7;
//     Node *LCA = s.lca(root, p, q);
//     cout<<LCA->data;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

///                                                       CHILDREN SUM PROPERTY OF BINARY TREE

#include <bits/stdc++.h>
using namespace std;
struct Node
{
    int data;
    Node *left, *right;
    Node(int data)
    {
        this->data = data;
        left = right = nullptr;
    }
};
// class Solution
// {
// public:
//     void fun(Node *root)
//     {
//         if (root == nullptr or (root->left == nullptr and root->right == nullptr))
//             return;
//             if (root->data > root->right->data + root->left->data)
//             {
//                 root->left->data = root->data;
//                 root->right->data = root->data;
//                 root->data = 2 * root->data;
//             }
//             if (root->data < root->right->data + root->left->data)
//             {
//                 root->data = root->right->data + root->left->data;
//             }
//             fun(root->left);
//             fun(root->right);
//             if (root->data > root->right->data + root->left->data)
//             {
//                 root->left->data = root->data;
//                 root->right->data = root->data;
//                 root->data = 2 * root->data;
//             }
//             if (root->data < root->right->data + root->left->data)
//             {
//                 root->data = root->right->data + root->left->data;
//             }
//         }
//     void print(Node *root){
//         if(!root) return;

//         queue <Node *> q;
//         q.push(root);
//         while(!q.empty()) {
//             Node *temp = q.front();
//             q.pop();
//             cout<<temp->data<<" ";

//             if(temp->left){
//                 q.push(temp->left);
//             }
//             if(temp->right){
//                 q.push(temp->right);
//             }
//         }
//     }
// };
// int main()
// {
//     Node *root = new Node(10);
//     root->left = new Node(5);
//     root->left->left = new Node(3);
//     root->left->right = new Node(1);

//     root->right = new Node(5);
//     root->right->left = new Node(9);
//     root->right->right = new Node(1);

//     Solution s;
//     s.fun(root);
//     s.print(root);
//     return 0;
// }

//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////

// #include <bits/stdc++.h>
// using namespace std;
// int main(){
//     cout<<(3<<2);
// }

////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
