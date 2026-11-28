/*
 * XREFs of SetRoamingLastObservedChangeTime @ 0x1801523B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 *     sub_1801544FC @ 0x1801544FC (sub_1801544FC.c)
 */

__int64 __fastcall SetRoamingLastObservedChangeTime(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v3; // edx
  int v4; // r9d
  int v5; // eax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    if ( a2 )
    {
      v5 = sub_1801544FC();
      v2 = v5;
      if ( v5 >= 0 )
      {
        RtlSetLastWin32Error(0);
        return 1LL;
      }
      v4 = v5;
      v3 = 1159;
    }
    else
    {
      v2 = -2147024809;
      v3 = 1157;
      v4 = -2147024809;
    }
  }
  else
  {
    v2 = -2147024890;
    v3 = 1156;
    v4 = -2147024890;
  }
  sub_180013598(retaddr, v3, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v4);
  sub_1800183EC((__int64)L"SetRoamingLastObservedChangeTime", v2);
  sub_180015C60(retaddr, 1167, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v2);
  if ( (v2 & 0x1FFF0000) != 0x70000 )
    sub_180151A94(retaddr, 1167LL, (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v2);
  RtlSetLastWin32Error((unsigned __int16)v2);
  return 0LL;
}
