/*
 * XREFs of DeleteStateContainer @ 0x180003DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180003E10 @ 0x180003E10 (sub_180003E10.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall DeleteStateContainer(__int64 a1, _WORD *a2)
{
  unsigned int v3; // ebx
  __int64 v5; // rdx
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    v3 = -2147024890;
    v5 = 1517LL;
LABEL_8:
    sub_180013598(retaddr, v5, "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
    goto LABEL_11;
  }
  if ( !a2 )
  {
    v3 = -2147024809;
    v5 = 1518LL;
    goto LABEL_8;
  }
  if ( !*a2 )
  {
    v3 = -2147024735;
    v5 = 1519LL;
    goto LABEL_8;
  }
  v3 = sub_180003E10();
  if ( (v3 & 0x80000000) == 0 )
  {
    RtlSetLastWin32Error(0);
    return 1LL;
  }
  sub_180015A00(
    retaddr,
    1523LL,
    "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    v3,
    "DeleteContainerKey %ws",
    a2);
LABEL_11:
  sub_1800183EC(L"DeleteStateContainer", v3);
  sub_180015C60(retaddr, 1531LL, "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
  if ( (v3 & 0x1FFF0000) != 0x70000 )
    sub_180151A94(retaddr, 1531LL, "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
  RtlSetLastWin32Error((unsigned __int16)v3);
  return 0LL;
}
