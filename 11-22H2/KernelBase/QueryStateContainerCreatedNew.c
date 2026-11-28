/*
 * XREFs of QueryStateContainerCreatedNew @ 0x1800694E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

__int64 __fastcall QueryStateContainerCreatedNew(__int64 a1, _DWORD *a2)
{
  int v3; // ebx
  int v4; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    if ( a2 )
    {
      *a2 = *(unsigned __int8 *)(a1 + 12);
      RtlSetLastWin32Error(0);
      return 1LL;
    }
    v3 = -2147024809;
    v4 = 1351;
  }
  else
  {
    v3 = -2147024890;
    v4 = 1350;
  }
  sub_180013598((int)retaddr, v4, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
  sub_1800183EC((__int64)L"QueryStateContainerCreatedNew", v3);
  sub_180015C60((int)retaddr, 1362, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
  RtlSetLastWin32Error((unsigned __int16)v3);
  return 0LL;
}
