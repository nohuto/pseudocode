/*
 * XREFs of sub_18001B7FC @ 0x18001B7FC
 * Callers:
 *     OpenStateExplicit @ 0x18001B780 (OpenStateExplicit.c)
 *     sub_18006E398 @ 0x18006E398 (sub_18006E398.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_18001B8A4 @ 0x18001B8A4 (sub_18001B8A4.c)
 *     sub_18001B918 @ 0x18001B918 (sub_18001B918.c)
 *     sub_18001BE28 @ 0x18001BE28 (sub_18001BE28.c)
 *     sub_180088AD4 @ 0x180088AD4 (sub_180088AD4.c)
 */

__int64 __fastcall sub_18001B7FC(void *a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  int v6; // esi
  PVOID P[2]; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+50h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v5 = sub_18001BE28(a1);
  if ( v5 < 0 )
  {
    sub_180015A00(
      (int)retaddr,
      129,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      v5,
      "GetUserSidFromToken %ws",
      a2);
  }
  else
  {
    v9 = 0;
    *(_OWORD *)P = 0LL;
    v5 = sub_18001B8A4(0LL);
    if ( v5 < 0 )
    {
      sub_180015A00(
        (int)retaddr,
        133,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        v5,
        "ConvertSidToString %ws",
        a2);
      sub_180088AD4(P);
    }
    else
    {
      v6 = sub_18001B918(P[1], a2, a3);
      if ( v6 < 0 )
      {
        sub_180015A00(
          (int)retaddr,
          136,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          v6,
          "Create %ws userSid %ws",
          a2,
          P[1]);
        sub_180088AD4(P);
        v5 = v6;
      }
      else
      {
        if ( P[1] )
          AppXFreeMemory_0(P[1]);
        v5 = 0;
      }
    }
  }
  AppXFreeMemory_0(0LL);
  return (unsigned int)v5;
}
