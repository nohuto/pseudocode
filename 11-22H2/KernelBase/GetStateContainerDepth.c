/*
 * XREFs of GetStateContainerDepth @ 0x180151ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

__int64 __fastcall GetStateContainerDepth(__int64 a1, _DWORD *a2)
{
  int v2; // ebx
  int v3; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v2 = -2147024890;
    v3 = 1323;
LABEL_5:
    sub_180013598((int)retaddr, v3, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v2);
    sub_1800183EC((__int64)L"GetStateContainerDepth", v2);
    sub_180015C60((int)retaddr, 1335, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v2);
    RtlSetLastWin32Error((unsigned __int16)v2);
    return 0LL;
  }
  if ( !a2 )
  {
    v2 = -2147024809;
    v3 = 1324;
    goto LABEL_5;
  }
  *a2 = *(_DWORD *)(a1 + 8);
  RtlSetLastWin32Error(0);
  return 1LL;
}
