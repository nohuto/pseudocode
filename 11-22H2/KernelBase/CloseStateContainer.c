/*
 * XREFs of CloseStateContainer @ 0x180032D20
 * Callers:
 *     sub_1801547B0 @ 0x1801547B0 (sub_1801547B0.c)
 *     sub_1801547D0 @ 0x1801547D0 (sub_1801547D0.c)
 *     sub_180154818 @ 0x180154818 (sub_180154818.c)
 *     sub_180155260 @ 0x180155260 (sub_180155260.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

__int64 __fastcall CloseStateContainer(HKEY *P)
{
  HKEY v2; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( P )
  {
    v2 = *P;
    if ( v2 )
      RegCloseKey(v2);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    RtlSetLastWin32Error(0);
    return 1LL;
  }
  else
  {
    sub_180013598(
      (int)retaddr,
      1376,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      -2147024890);
    sub_1800183EC((__int64)L"CloseStateContainer", -2147024890);
    sub_180015C60(
      (int)retaddr,
      1386,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      -2147024890);
    RtlSetLastWin32Error(6u);
    return 0LL;
  }
}
