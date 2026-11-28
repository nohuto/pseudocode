/*
 * XREFs of ReleaseStateLock @ 0x1800AB470
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

__int64 __fastcall ReleaseStateLock(__int64 a1)
{
  char *v2; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a1 )
  {
    v2 = *(char **)(a1 + 8);
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v2);
    *(_QWORD *)(a1 + 8) = 0LL;
    RtlSetLastWin32Error(0);
    return 1LL;
  }
  else
  {
    sub_180013598(
      (int)retaddr,
      924,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      -2147024890);
    sub_1800183EC((__int64)L"ReleaseStateLock", -2147024890);
    sub_180015C60(
      (int)retaddr,
      933,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      -2147024890);
    RtlSetLastWin32Error(6u);
    return 0LL;
  }
}
