/*
 * XREFs of CloseStateAtom @ 0x1800701B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

__int64 __fastcall CloseStateAtom(PVOID *P)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P[2]);
    P[2] = 0LL;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    RtlSetLastWin32Error(0);
    return 1LL;
  }
  else
  {
    sub_180013598(
      (int)retaddr,
      1676,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      -2147024890);
    sub_1800183EC((__int64)L"CloseStateAtom", -2147024890);
    sub_180015C60(
      (int)retaddr,
      1686,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      -2147024890);
    RtlSetLastWin32Error(6u);
    return 0LL;
  }
}
