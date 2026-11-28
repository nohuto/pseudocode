/*
 * XREFs of GetStateVersion @ 0x180152030
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 *     sub_180153F30 @ 0x180153F30 (sub_180153F30.c)
 */

__int64 __fastcall GetStateVersion(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // edx
  int v3; // r9d
  int v4; // eax
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    v4 = sub_180153F30();
    v1 = v4;
    if ( v4 >= 0 )
    {
      RtlSetLastWin32Error(0);
      return 1LL;
    }
    v3 = v4;
    v2 = 205;
  }
  else
  {
    v1 = -2147024890;
    v2 = 204;
    v3 = -2147024890;
  }
  sub_180013598(retaddr, v2, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
  sub_1800183EC((__int64)L"GetStateVersion", v1);
  sub_180015C60(retaddr, 213, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v1);
  if ( (v1 & 0x1FFF0000) != 0x70000 )
    sub_180151A94(retaddr, 213LL, (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v1);
  RtlSetLastWin32Error((unsigned __int16)v1);
  return 0LL;
}
