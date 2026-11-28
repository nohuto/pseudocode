/*
 * XREFs of OpenStateExplicit @ 0x18001B780
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_1800183EC @ 0x1800183EC (sub_1800183EC.c)
 *     sub_18001B7FC @ 0x18001B7FC (sub_18001B7FC.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_180151A94 @ 0x180151A94 (sub_180151A94.c)
 */

__int64 __fastcall OpenStateExplicit(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // rdi
  unsigned __int16 v5; // cx
  int v7; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  if ( a1 == -1 )
  {
    v3 = -2147024890;
    v7 = 80;
LABEL_10:
    sub_180013598((int)retaddr, v7, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v3);
    goto LABEL_6;
  }
  if ( !a2 )
  {
    v3 = -2147024809;
    v7 = 81;
    goto LABEL_10;
  }
  v9 = 0LL;
  v3 = sub_18001B7FC(a1, a2, &v9);
  if ( v3 >= 0 )
  {
    v4 = v9;
    v5 = 0;
    goto LABEL_5;
  }
  sub_180015A00(
    (int)retaddr,
    86,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    v3,
    "Create %ws",
    a2);
LABEL_6:
  sub_1800183EC((__int64)L"OpenStateExplicit", v3);
  v4 = 0LL;
  v5 = v3;
  if ( (v3 & 0x1FFF0000) != 0x70000 )
    sub_180151A94(
      retaddr,
      96LL,
      "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (unsigned int)v3);
LABEL_5:
  RtlSetLastWin32Error(v5);
  return v4;
}
