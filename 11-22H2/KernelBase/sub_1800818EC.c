/*
 * XREFs of sub_1800818EC @ 0x1800818EC
 * Callers:
 *     OpenStateExplicitForUserSid @ 0x180081890 (OpenStateExplicitForUserSid.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001B8A4 @ 0x18001B8A4 (sub_18001B8A4.c)
 *     sub_18001B918 @ 0x18001B918 (sub_18001B918.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 */

__int64 __fastcall sub_1800818EC(__int64 a1)
{
  void *v2; // rcx
  __int64 v3; // rbp
  int v4; // ebx
  PVOID v5; // rdi
  int v7; // edx
  PVOID P[2]; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+50h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF

  v2 = **(void ***)a1;
  if ( !v2 )
  {
    v7 = 114;
LABEL_9:
    v4 = -2147024809;
    sub_180013598(
      (int)retaddr,
      v7,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      -2147024809);
    return (unsigned int)v4;
  }
  v3 = **(_QWORD **)(a1 + 8);
  if ( !v3 )
  {
    v7 = 115;
    goto LABEL_9;
  }
  v11 = 0LL;
  v9 = 0;
  *(_OWORD *)P = 0LL;
  v4 = sub_18001B8A4(v2, (__int64)P);
  if ( v4 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      157,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v4,
      "ConvertSidToString %ws",
      v3);
  }
  else
  {
    v5 = P[1];
    if ( P[1] )
    {
      v4 = sub_18001B918((__int64)P[1], v3, (__int64)&v11);
      if ( v4 >= 0 )
      {
        AppXFreeMemory_0(v5);
        **(_QWORD **)(a1 + 16) = v11;
        return 0LL;
      }
      sub_180015A00(
        (int)retaddr,
        163,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        v4,
        "Create %ws userSid %ws",
        v3,
        v5);
    }
    else
    {
      v4 = -2147024809;
      sub_180015A00(
        (int)retaddr,
        160,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        -2147024809,
        "userSidString.GetChars %ws",
        v3);
    }
  }
  sub_180088AD4(P);
  sub_180015A00(
    (int)retaddr,
    120,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    v4,
    "CreateWithSid %ws",
    **(_QWORD **)(a1 + 8));
  return (unsigned int)v4;
}
