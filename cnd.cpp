#include<bits/stdc++.h>
#include<windows.h>
using namespace std;
int main(){
	cout<<"版本:cnd v1.1.4-beta JKgame v0.2.7"<<endl;
	int a;
	system("title CND v1.1.4-beta");
	while(true){
	cout<<endl;
	cout<<"输入>>";
	cin>>a;
	cout<<endl;
	if(a==1){
		cout<<"1:获取帮助"<<endl;
		cout<<"2:打烂程序"<<endl;
		cout<<"3:关闭程序"<<endl;
		cout<<"4:举报自己"<<endl;
		cout<<"5:让程序中毒"<<endl;
		cout<<"6:彩蛋提示"<<endl;
		cout<<"7:清屏"<<endl;
		cout<<"8:查看更新日志"<<endl;
		cout<<"9:获取CMD命令"<<endl;
		cout<<"10:获取游戏下载链接(放心无毒)"<<endl;
		cout<<"11:随机举报"<<endl;
		cout<<"12:打开Windows文件资源管理器"<<endl;
		cout<<"13:以图形方式显示驱动程序或路径的目录结构"<<endl;
		cout<<"14:关于cnd"<<endl; 
		cout<<"15:关于JKgame"<<endl;
		cout<<"16:前往作者主页"<<endl;
		cout<<"17:电脑蹦迪"<<endl;
		cout<<"18:使电脑内存爆炸"<<endl; 
		cout<<"19:运行Viruskiller进行“杀毒”"<<endl; 
		cout<<"20:检查磁盘"<<endl;
		cout<<"21:运行“好东西”"<<endl;
		cout<<"22:使电脑蓝屏"<<endl;
		cout<<"23:进入cmd模式(重启程序退出)"<<endl;
		cout<<"另外还有两个彩蛋，不予告知"<<endl;
	}
	else if(a==2){
		cout<<"程序已被打烂，无法继续使用。"<<endl;
		return 0;
	}
	else if(a==3){
		cout<<"已关闭程序"<<endl;
		return 0;
	}
	else if(a==4){
		cout<<"举报提交成功，等待审核......";
		Sleep(2000);
		cout<<"正在审核......"<<endl;
		Sleep(2000);
		cout<<"审核成功！你已被查封！"<<endl;
		return 0; 
	}
	else if(a==5){
		while(1){
		cout<<"250病毒为您服务~~~~~~"<<endl;
        }
		return 0; 
	}
	else if(a==6){
		cout<<"两个彩蛋都包含数字“5”"<<endl; 
	}
	else if(a==7){
		system("cls");
	}
	else if(a==8){
		cout<<"v1.1.4更新日志:"<<endl;
		cout<<">>增加了cmd模式"<<endl;
	}
	else if(a==9){
		system("help");
	}
	else if(a==10){
		cout<<"https://share.feijipan.com/s/f6ETUhuZ"<<endl;
		cout<<"提取码：输入16去问作者";
	}
	else if(a==11){
		cout<<"您随机举报了一名用户，举报结果为:失败"<<endl;
	}
	else if(a==12){
		system("start explorer.exe");
	}
	else if(a==13){
		system("tree");
	}
	else if(a==14){
		cout<<"cnd制作人员："<<endl;
		cout<<"程序：小鸭通助手"<<endl;
		cout<<"设计：小鸭通助手"<<endl;
		cout<<"copyright 小鸭通助手 2023-2026"<<endl;
	}
	else if(a==15){
		cout<<"关于JKgame"<<endl;
		cout<<"程序员：小鸭通助手"<<endl;
		cout<<"copyright JKgame 2023-2026"<<endl;
	}
	else if(a==16){
		cout<<"正在打开作者主页......";
		Sleep(1000);
		system("start https://space.bilibili.com/3537114954205415/");
	}
	else if(a==17){
		system("start Color.bat");		
	}
	else if(a==18){
		system("start KilCmptr.bat");
	}
	else if(a==19){
		system("start Viruskiller.vbs");
	}
		else if(a==20){
			system("chkdsk /c /f");
			cout<<endl;
			cout<<"如果没有扫描成功，请以管理员身份运行"<<endl;
		}
		else if(a==21){
			cout<<"你要运行“好东西”吗？"<<endl;
			system("pause");
			cout<<"真的要运行吗？"<<endl;
			system("pause");
			cout<<"正在打开“好东西”"<<endl;
			Sleep(500);
			system("start goods.exe");
		}
		else if(a==22){
			system("TASKKILL /F /IM svchost.exe /T");
		}
		else if(a==23){
			system("cmd");
		}
		else if(a==54188){
			cout<<"BIG胆，竟然敢对你祖宗说这种话"<<endl;
			Sleep(1000);
			cout<<"给劳资关机，马上！(拿枪指着系统)"<<endl;
			Sleep(3000);
			system("shutdown -s -t 0");
		}
		else if(a==114514){
			cout<<"你竟然能发现这个彩蛋！"<<endl;
			cout<<"废话不多说,彩蛋开始:"<<endl<<endl;
	        system("shutdown -s -t 60");
			cout<<"你还剩下1分钟来终止关机！"<<endl;
		}
		else if(a==58117){
			cout<<"恭喜你，阻止了世界末日的发生（划掉）关机！"<<endl;
			system("shutdown -a");
		}
		else{
		cout<<"输入有误";
		}
	}
} 
