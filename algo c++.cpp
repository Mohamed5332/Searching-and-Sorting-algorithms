#include<algorithm>
#include <iostream>
#include<array>
#include<vector>
using namespace std;
int binary_search(vector<int> arr, int target);
int Linear_search(vector<int> arr, int key);
void insertion_sort(vector<int> &arr);
void print_array(const vector<int>& arr);
void selection_sort(vector<int>& arr);
void merge(vector<int>& arr, int left, int mid1, int mid2, int rigth);
void merge_sort(vector<int>& arr, int left, int rigth);

int main()
{
	vector<int> arr = { 5 ,3 ,4 ,1  ,2 };
	int key = 5;
	cout << Linear_search(arr, key) << endl;
	cout << binary_search(arr, key) << endl;
	print_array(arr);
	merge_sort(arr , 0 , arr.size()-1);
	print_array(arr);


	
}
void print_array(const vector<int> &arr)
{
	for (auto item : arr) 
	{
		cout << item << "  "; 
	}
	cout << endl; 
}

int Linear_search(vector<int> arr, int key)
{
	for (int i = 0; i < arr.size(); i++)
	{
		if (arr.at(i) == key)
		{
			return i;
		}
	}
	return -1;
}
int binary_search(vector<int> arr, int target) // arr should be sorted...
{
	int i = 0; 
	int j = arr.size() - 1; 
	while (i <= j) {
		int mid = static_cast<int>((i + j) / 2);
		if (target > arr.at(mid)) {
			i = mid+1; 

		}
		else if (target < arr.at(mid)) {
			j = mid-1; 
		}
		else {
			return mid;
		}

	}
	return -1; // not exist..


}
void insertion_sort(vector<int> &arr)
{
	for (int i = 1; i < arr.size(); i++) {
		for (int j = i; j > 0; j--) {
			if (arr[j] < arr[j - 1]) {
				int temp = arr[j];
				arr[j] = arr[j - 1];
				arr[j - 1] = temp; 
			}
		}
	}


}
void selection_sort(vector<int>& arr)
{

	for (int i = 0; i < arr.size() - 1; i++)
	{
		int min_val = arr[i];
		int min_index = i;
		for (int j = i + 1; j < arr.size(); j++)
		{
			if(arr[j] < min_val) 
			{
				min_val = arr[j];
				min_index = j; 
			}
		}
		int temp = arr[i];
		arr[i] = arr[min_index];
		arr[min_index] = temp; 
	}
}

void merge(vector<int>& arr, int left, int mid1, int mid2, int rigth)
{
	int i = left;
	int j = mid2;
	int k = 0;
	vector<int> res(rigth - left + 1);
	while (i <= mid1 && j <= rigth)
	{
		if (arr[i] < arr[j])
		{
			res[k] = arr[i];
			k++;
			i++;
		}
		else if (arr[i] > arr[j])
		{
			res[k] = arr[j];
			j++;
			k++;
		}
	}

	while (i <= mid1) {
		res[k] = arr[i];
		i++;
		k++;
	}
	while (j <= rigth) {
		res[k] = arr[j];
		j++;
		k++;
	}

	for (int i = 0; i < res.size(); i++)
	{
		arr[left + i] = res[i];
    }

}
void merge_sort(vector<int> &arr , int left , int rigth)
{
	if (left < rigth) 
	{
		int mid1 = (left + rigth) / 2;
		int mid2 = mid1 + 1;
		merge_sort(arr, left, mid1);
		merge_sort(arr, mid2, rigth);
		merge(arr,left, mid1, mid2, rigth); // to be implemented...
	}

}