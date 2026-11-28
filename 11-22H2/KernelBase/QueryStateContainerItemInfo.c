/*
 * XREFs of QueryStateContainerItemInfo @ 0x180018D60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     sub_1800196E0 @ 0x1800196E0 (sub_1800196E0.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall QueryStateContainerItemInfo(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  int v5; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v3 = -2147024890;
    v5 = 1595;
LABEL_9:
    sub_180013598((int)retaddr, v5, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
    goto LABEL_5;
  }
  if ( !a3 )
  {
    v3 = -2147024809;
    v5 = 1596;
    goto LABEL_9;
  }
  v3 = sub_1800196E0();
  if ( v3 >= 0 )
  {
    RtlSetLastWin32Error(0);
    return 1LL;
  }
LABEL_5:
  sub_1800183EC((__int64)L"QueryStateContainerItemInfo", v3);
  if ( (v3 & 0x1FFF0000) != 0x70000 )
    sub_180151A94(
      retaddr,
      1609LL,
      "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (unsigned int)v3);
  RtlSetLastWin32Error((unsigned __int16)v3);
  return 0LL;
}
