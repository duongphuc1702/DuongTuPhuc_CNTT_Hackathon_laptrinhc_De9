#include<stdio.h>
#include<math.h>


int main(){
	int arr[100];
	int n;
	int choice;
	int sum=0;
	int a,b;
	int x;
	
	
	do{
		printf("\n=========================MENU==========================\n");
		printf("1.Nhap so luong phan tu va gia tri tung phan tu cho mang \n");
		printf("2.In ra gia tri cac phan tu trong mang \n");
		printf("3.Tinh tong cua tat ca so am va so duong o trong mang\n");
		printf("4.In ra cac phan tu chia het cho 3 o trong mang\n");
		printf("5.Them moi mot phan tu vao vi tri cu the \n");
		printf("6.Xoa phan tu tai mot vi tri cu the\n");
		printf("7.Sap xep mang theo thu tu giam dan (insertion sort)\n");
		printf("8.Kiem tra su ton tai cua phan tu trong mang \n");
		printf("9.In ra cac phan tu trong khoang [a,b]\n");
		printf("10.Dao nguoc vi tri cac phan tu trong mang \n");
		printf("11.Thoat \n");
		printf("Lua chon cua ban :");
		scanf("%d",&choice);
		switch(choice){
			case 1:{
				do{
					printf("Nhap vao so phan tu trong mang :");
					scanf("%d",&n);
					if(n<0||n>100){
						printf("Loi-Vui long nhap lai \n");
					}
				}while(n<0||n>100);
				for(int i=0;i<n;i++){
					printf("arr[%d]=",i);
					scanf("%d",&arr[i]);
				}
				break;
			}
			case 2:{
				if (n==0){
					printf("Mang rong \n");
					break;
				}
				printf("Cac gia tri co trong mang la :");
				for(int i=0;i<n;i++){
					printf("%d   ",arr[i]);
				}
				break;
			}
			case 3:{
				if(n==0){
					printf("Mang rong \n");
				}
				//tinh tong cua mang
				printf("Tong cac gia tri trong mang =");
				for(int i=0;i<n;i++){
					sum+=arr[i];
				}printf("%d",sum);
				break;
			}
			case 4:{
				//in ra cac phan tu chia het cho 3 
				printf("Cac phan tu chia het cho 3 trong mang la :");
				for(int i=0;i<n;i++){
					if(arr[i]%3==0){
						printf("%d  ",arr[i]);
					}
				}
				break;
			}
			case 5:{//chen phan tu 
				if(n>=100){
					printf("Mang da day");
					break;
				}
				int index,value;
				printf("Nhap vi tri can chen :");
				scanf("%d",&index);
				printf("Nhap vao gia tri can chen :");
				scanf("%d",&value);
				if(index<0||index>n){
					printf("Vi tri khong hop le \n");
					break;
				}
				for(int i=n;i>index;i--){
					arr[i]=arr[i-1];
				}
				arr[index]=value;
				n++;
				printf("Da chen phan tu %d vao vi tri %d  :  ",value,index);
				for(int i=0;i<n;i++){
					printf("%d   ",arr[i]);
				}
				
				
				break;
			}
			case 6:{
				//xoa phan tu 
				if(n==0){
					printf("Mang rong ");
					break;
				}
				int value;
				int count;
				printf("Nhap vao gia tri can xoa :");
				scanf("%d",&value);
				for(int i=0;i<n;){
					if(arr[i]==value){
						for(int j=i;j<n-1;j++){
							arr[j]=arr[j+1];
						}
						n--;
						count++;
					}else{
						i++;
					}
				}
				if(count==0){
					printf("Khong co phan tu nao co gia tri %d trong mang ",value);
				}
				else{
					printf("Da xoa phan tu co gia tri %d trong mang ",value);
				}
				break;
			}
			case 7:{
				for(int i=1;i<n;i++){
					int key=arr[i];
					int j=i-1;
					while(j>=0&&arr[j]<key){
						arr[j+1]=arr[j];
						j--;
					}
					arr[j+1]=key;
				}
				printf("Mang da duoc sap xep theo thu tu giam dan (Insertion Sort)\n");
				for(int i=0;i<n;i++){
					printf("%d  ",arr[i]);
				}
				break;
			}
			case 8:	{
				if(n==0){
					printf("Mang rong \n");
					break;
				}
				printf("Nhap gia tri can tim trong mang :");
				scanf("%d",&x);
				for(int i=0;i<n;i++){
					if(arr[i]==x){
						printf("Tim thay %d tai vi tri %d trong mang ",x,i);
					}
				}
				break;
			}
				
			
			case 9:{
				//in ra cac phan tu nam trong khoan [a.b]
				do{
					printf("Nhap gioi han [a,b]:\n");
					printf("Nhap lan luot a,b (a<b):");
					scanf("%d%d",&a,&b);
					if(a>b){
						printf("Loi a>b - Vui long nhap lai \n");
					}
				}while(a>b);
				printf("Cac phan tu nam trong khoang [%d ,%d] :",a,b);
				for(int i = 0; i < n; i++){
        			if(arr[i] >= a && arr[i] <= b){
            			printf("%d ", arr[i]);
        			}
   				 }
				break;
			}
			case 10:{
				//Dao nguoc vi tri cac phan tu trong mang 
				printf("Vi tri cac phan tu trong mang sau khi dao nguoc la :");
				for(int i=n-1;i>=0;i--){
					printf("%d  ",arr[i]);
				}
				break;
			}
			case 11:
				printf("Cam on va hen gap lai <3 \n");
				return 0;
			default:{
				printf("Lua chon khong hop le \n");
				
			}
		}
	}while(1);
	return 0;
}

