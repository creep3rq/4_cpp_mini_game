# 恶魔轮盘

C++ 控制台文字游戏，灵感来自 Buckshot Roulette。

## 编译

```
g++ -std=c++11 -fexec-charset=GBK -o final final.cpp
```

环境：Windows + TDM-GCC 4.8.1 (Dev-C++)

## 操作

| 按键 | 功能 |
|------|------|
| R | 推进剧情 / 开始游戏 |
| Z | 对自己开枪 |
| X | 对 Dealer 开枪 |
| C | 使用道具1 |
| D | 使用道具2 |

## 规则

- 弹仓内混有实弹和空弹，每回合随机判定
- 对自己开空弹可连动，实弹扣血
- Dealer AI：无实弹自轰，有实弹打你
- 玩家 2 血 2 道具，Dealer 3 血
- 道具：酒（退弹）、镜（查看）、烟（回血）
