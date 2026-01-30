#include <iostream>
#include <string>
using namespace std;
int main() {
	setlocale(LC_ALL,"Turkish");
	
	string a;
	int b;
	
	cout<<"Hava durumunu giriniz->";
	cin>>a;
	cout<<"Hava sýcaklýðýný giriniz->";
	cin>>b;
	
	if(a=="gunesli"){
		if(b>25){
		cout<<"Plaja gitmek veya yüzmek için harika bir gün!";
		}
		else if(b>=15 && b<=25)
		cout<<"Parkta yürüyüþ yapabilir veya bisiklete binebilirsiniz.";
		else if(b<15)
		cout<<"Güneþli ama serin, dýþarýda kahve içebilirsiniz.";
		}
	else if(a=="yagmurlu"){
			if(b>=10)
			cout<<"Sinemaya gitmek veya bir müzeyi ziyaret etmek iyi bir fikir olabilir.";
			else if(b<10)
			cout<<"Evde kalýp kitap okumak için mükemmel bir hava.";
		}
	else if(a=="karli"){
	
		cout<<"Dýþarý çýkýp kardan adam yapabilir veya sýcak bir þeyler içebilirsiniz.";}
	else{
		cout<<"Geçerli bir hava durumu girilmedi.";
	}
		
		

	
	return 0;
}
