/*
 * XREFs of SubscribeStateChangeNotification @ 0x180084D40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180084D80 @ 0x180084D80 (sub_180084D80.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall SubscribeStateChangeNotification(void *a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // edx
  int v6; // r9d
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    if ( a2 )
    {
      v2 = sub_180084D80(a1);
      v3 = v2;
      if ( v2 >= 0 )
      {
        RtlSetLastWin32Error(0);
        return 1LL;
      }
      v6 = v2;
      v5 = 1093;
    }
    else
    {
      v3 = -2147024809;
      v5 = 1091;
      v6 = -2147024809;
    }
  }
  else
  {
    v3 = -2147024890;
    v5 = 1090;
    v6 = -2147024890;
  }
  sub_180013598((int)retaddr, v5, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v6);
  sub_1800183EC((__int64)L"SubscribeStateChangeNotification", v3);
  sub_180015C60((int)retaddr, 1101, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
  if ( (v3 & 0x1FFF0000) != 0x70000 )
    sub_180151A94(retaddr, 1101LL, "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
  RtlSetLastWin32Error((unsigned __int16)v3);
  return 0LL;
}
