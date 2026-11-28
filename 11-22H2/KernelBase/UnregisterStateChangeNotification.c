/*
 * XREFs of UnregisterStateChangeNotification @ 0x1800AA040
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_1800AA078 @ 0x1800AA078 (sub_1800AA078.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall UnregisterStateChangeNotification(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  int v4; // edx
  int v5; // r9d
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    v1 = sub_1800AA078(a1);
    v2 = v1;
    if ( v1 >= 0 )
    {
      RtlSetLastWin32Error(0);
      return 1LL;
    }
    v5 = v1;
    v4 = 995;
  }
  else
  {
    v2 = -2147024890;
    v4 = 994;
    v5 = -2147024890;
  }
  sub_180013598((int)retaddr, v4, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v5);
  sub_1800183EC((__int64)L"UnregisterStateChangeNotification", v2);
  sub_180015C60((int)retaddr, 1003, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v2);
  if ( (v2 & 0x1FFF0000) != 0x70000 )
    sub_180151A94(retaddr, 1003LL, "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v2);
  RtlSetLastWin32Error((unsigned __int16)v2);
  return 0LL;
}
