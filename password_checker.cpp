#include <iostream>
using namespace std ;
int main ()
{
	int pasword , c = 1; // بدأنا العداد من 1 ليمثل المحاولة الأولى
	
	cout << "enter pasword " << endl ;
	cin >> pasword ;

	// تستمر الحلقة طالما أن كلمة المرور خاطئة وعدد المحاولات أقل من 3
	while (pasword != 7739 && c < 3)
	{
		c++; // زيادة المحاولة قبل طلب الإدخال الجديد
		cout << "agin enter pasword " << endl;
		cin >> pasword ;
	}

	// الفحص النهائي: نتحقق من قيمة كلمة المرور نفسها بدلاً من العداد
	if (pasword == 7739)
		cout << "login ";
	else 
		cout << "can not login ";

	return 0;
}
 
