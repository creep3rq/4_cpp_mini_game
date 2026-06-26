#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <conio.h>
using namespace std;

int main()
{
	srand((unsigned)time(0));

	// ===== 开场剧情 =====
	cout<<"\n无光的夜，汽车悄无声息地开着...[R]"<<endl;
	{char c;do{c=_getch();}while(c!='r'&&c!='R');}

	cout<<"沉默的司机，在疑似死路的建筑下猛地一转弯，开进了隐秘的地下室...[R]"<<endl;
	{char c;do{c=_getch();}while(c!='r'&&c!='R');}

	cout<<"你的所有家当都在你身边了。车停靠在一张油腻的..桌子旁...[R]"<<endl;
	{char c;do{c=_getch();}while(c!='r'&&c!='R');}

	cout<<"不需要额外的明令，你利落地拎起包下了车...[R]"<<endl;
	{char c;do{c=_getch();}while(c!='r'&&c!='R');}

	cout<<"为了赚大钱，你坐到了没人的桌子旁...[R]"<<endl;
	{char c;do{c=_getch();}while(c!='r'&&c!='R');}

	cout<<"桌面上，阴森的枪管在昏暗的灯光下泛着冷光...[R]"<<endl;
	{char c;do{c=_getch();}while(c!='r'&&c!='R');}

	cout<<"另一侧，\nDealer按下了计分器，滴滴滴...老旧生锈的机器缓慢开机...[R]"<<endl;
	{char c;do{c=_getch();}while(c!='r'&&c!='R');}

	cout<<"代表着生命值的3出现在dealer的名字下...[R]"<<endl;
	{char c;do{c=_getch();}while(c!='r'&&c!='R');}

	cout<<"于此相对的，你的名字下的数字是2...[R]"<<endl;
	{char c;do{c=_getch();}while(c!='r'&&c!='R');}

	cout<<"你深吸一口气，这将是一场苦战...[R]"<<endl;
	{char c;do{c=_getch();}while(c!='r'&&c!='R');}

	// ===== 道具生成 =====
	int item1=rand()%3;
	int item2=rand()%3;
	while(item2==item1)item2=rand()%3;

	cout<<"\n获得了：";
	if(item1==0)cout<<"*酒，退掉下一个子弹*！";
	else if(item1==1)cout<<"*镜，查看下一个子弹*！";
	else if(item1==2)cout<<"*烟，回复一点生命*！";
	cout<<"  ";
	if(item2==0)cout<<"*酒，退掉下一个子弹*！";
	else if(item2==1)cout<<"*镜，查看下一个子弹*！";
	else if(item2==2)cout<<"*烟，回复一点生命*！";
	cout<<endl;
	cout<<"[按R开始游戏]";
	{char c;do{c=_getch();}while(c!='r'&&c!='R');}

	// ===== 初始化 =====
	int enemyhp=3,myhp=2;
	int round=0;
	int reset=1;
	int rb=0;
	int bc=0;
	bool nowb=0;
	bool myturn=1;
	bool changeb=1;

	// ===== 游戏主循环 =====
	while(enemyhp>0&&myhp>0)
	{
		if(reset){
			cout<<"\n========================================"<<endl;
			cout<<"子弹重新上膛..."<<endl;
			round++;
			reset=0;
			rb=0;bc=0;
			if(round==1){
				bc=4;
				rb=rand()%3+1;
			}
			else{
				bc=4+round;
				rb=rand()%3+round;
			}
			cout<<"第"<<round<<"回合！弹仓中有"<<bc<<"发子弹。"<<endl;
			cout<<"你看见了"<<rb<<"个真的子弹阴冷地在等待,"<<bc-rb<<"个子弹告诉你他很安全"<<endl;
			myturn=1;
		}

		if(changeb){
			int check=rand()%100;
			int compare=rb*100/bc;
			if(check>compare){
				nowb=0;
				changeb=0;
			}
			else{
				nowb=1;
				changeb=0;
			}
		}

		if(myturn){
			char com;
			cout<<"\n------------------"<<endl;
			cout<<"你的回合！你的HP:"<<myhp<<"  dealerHP:"<<enemyhp<<endl;
			cout<<"子弹剩余:"<<bc<<"发  实弹剩余:"<<rb<<"发"<<endl;
			cout<<"[Z]对自己开枪 [X]对dealer开枪 [C]用道具1 [D]用道具2"<<endl;
			cout<<">";
			com=_getch();
			cout<<com<<endl;

			if(com=='z'||com=='Z'){
				changeb=1;
				cout<<"你对自己开枪了..."<<endl;
				if(nowb){
					cout<<"剧痛和巨响传来！你晕倒了...这是真货！"<<endl;
					myhp--;
					rb--;
					bc--;
					myturn=0;
				}
				else{
					cout<<"轻微的咔嚓声传来，子弹落地....你看到是空弹，长叹口气"<<endl;
					bc--;
					myturn=1;
				}
			}
			else if(com=='x'||com=='X'){
				changeb=1;
				cout<<"你把枪对准dealer，果断地扣下扳机！"<<endl;
				if(nowb){
					cout<<"枪响了！爆鸣声后，dealer向后倒下，看来你果敢的决断得到了回报。"<<endl;
					enemyhp--;
					rb--;
				}
				else{
					cout<<"只有遗憾的咔嚓声传来。空弹退膛，你的心颤抖了一下。"<<endl;
				}
				bc--;
				myturn=0;
			}
			else if(com=='C'||com=='c'){
				if(item1==-2){
					cout<<"已经用过了！"<<endl;
				}
				else if(item1==0){
					cout<<"你用了酒！"<<endl;
					if(nowb){
						cout<<"子弹退膛，你看到掉出来了一颗实弹！"<<endl;
						rb--;
					}
					else{
						cout<<"子弹退膛，你看到掉出来了一颗虚弹！"<<endl;
					}
					bc--;
					item1=-2;
					changeb=1;
				}
				else if(item1==1){
					cout<<"你用了镜！"<<endl;
					if(nowb){
						cout<<"你看到了...一颗实弹！"<<endl;
					}
					else{
						cout<<"你看到了...一颗空弹！"<<endl;
					}
					item1=-2;
				}
				else if(item1==2){
					cout<<"你用了烟！血量增加"<<endl;
					myhp++;
					item1=-2;
				}
			}
			else if(com=='D'||com=='d'){
				if(item2==-2){
					cout<<"已经用过了！"<<endl;
				}
				else if(item2==0){
					cout<<"你用了酒！"<<endl;
					if(nowb){
						cout<<"子弹退膛，你看到掉出来了一颗实弹！"<<endl;
						rb--;
					}
					else{
						cout<<"子弹退膛，你看到掉出来了一颗虚弹！"<<endl;
					}
					bc--;
					item2=-2;
					changeb=1;
				}
				else if(item2==1){
					cout<<"你用了镜！"<<endl;
					if(nowb){
						cout<<"你看到了...一颗实弹！"<<endl;
					}
					else{
						cout<<"你看到了...一颗空弹！"<<endl;
					}
					item2=-2;
				}
				else if(item2==2){
					cout<<"你用了烟！血量增加"<<endl;
					myhp++;
					item2=-2;
				}
			}
			else{
				cout<<"无效指令！"<<endl;
			}
		}
		else{
			cout<<"\n------------------"<<endl;
			cout<<"Dealer的回合..."<<endl;
			if(rb==0){
				cout<<"dealer把枪对准了自己...然而什么也没发生。咔嚓一声，空弹退膛。"<<endl;
				bc--;
				changeb=1;
			}
			else{
				cout<<"dealer不假思索地把枪举起来对准了你...";
				if(nowb){
					cout<<"震耳欲聋的爆裂声炸起，随机是无尽的耳鸣。很遗憾，是实弹。"<<endl;
					myhp--;
					rb--;
				}
				else{
					cout<<"你的心脏狂跳，但是什么也没有发生。退膛声回荡在空气中，看来是一颗空弹。"<<endl;
				}
				bc--;
			}
			myturn=1;
			changeb=1;
		}

		if(bc<=0){
			reset=1;
		}
	}

	// ===== 结局 =====
	cout<<"\n========================================"<<endl;
	if(enemyhp<=0){
		cout<<"看着不会再起的dealer，你长叹一口气，抓了抓汗湿的头发，一把拎起拿起油腻桌子上装现金的包，踏上恭候你的凯旋——或者死亡多时的私人汽车。"<<endl;
		cout<<"你头也不回地离开了这个地方。希望你再也不要来。"<<endl;
	}
	else{
		cout<<"心脏起搏器没有响起。你输了。再也没有人见过你的身影。"<<endl;
	}

	cout<<"\n[按任意键退出]";
	_getch();
	return 0;
}
