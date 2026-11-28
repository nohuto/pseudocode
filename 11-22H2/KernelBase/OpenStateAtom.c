/*
 * XREFs of OpenStateAtom @ 0x180017DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     sub_180018DC8 @ 0x180018DC8 (sub_180018DC8.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall OpenStateAtom(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  int v4; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0LL;
  if ( a1 )
  {
    v7 = 0LL;
    v4 = sub_180018DC8(a1, a2, &v7);
    if ( v4 >= 0 )
    {
      v2 = v7;
      LOWORD(v4) = 0;
      goto LABEL_4;
    }
    sub_180015A00(
      (int)retaddr,
      1629,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      v4,
      "Create %ws",
      a2);
  }
  else
  {
    v4 = -2147024890;
    sub_180013598(
      (int)retaddr,
      1624,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      -2147024890);
  }
  sub_1800183EC(L"OpenStateAtom", (unsigned int)v4);
  if ( (v4 & 0x1FFF0000) != 0x70000 )
    sub_180151A94(
      retaddr,
      1639LL,
      "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (unsigned int)v4);
LABEL_4:
  RtlSetLastWin32Error((unsigned __int16)v4);
  return v2;
}
