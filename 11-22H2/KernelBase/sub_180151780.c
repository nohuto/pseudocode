/*
 * XREFs of sub_180151780 @ 0x180151780
 * Callers:
 *     OverrideRoamingDataModificationTimesInRange @ 0x180152120 (OverrideRoamingDataModificationTimesInRange.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180154F3C @ 0x180154F3C (sub_180154F3C.c)
 */

__int64 __fastcall sub_180151780(_QWORD **a1)
{
  unsigned int v2; // ebx
  int v3; // edx
  int v4; // edi
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  if ( !**a1 )
  {
    v2 = -2147024890;
    v3 = 1182;
LABEL_10:
    sub_180013598((int)retaddr, v3, (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", v2);
    return v2;
  }
  if ( !*a1[1] || !*a1[2] || !*a1[3] )
  {
    v2 = -2147024809;
    v3 = 1183;
    goto LABEL_10;
  }
  v4 = sub_180154F3C();
  if ( v4 >= 0 )
    return 0LL;
  sub_180015A00(
    (int)retaddr,
    1189,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    v4,
    "FixRoamingTimestamps %u:%u rangeEnd %u:%u override %u:%u",
    *(_DWORD *)(*a1[1] + 4LL),
    *(_DWORD *)*a1[1],
    *(_DWORD *)(*a1[2] + 4LL),
    *(_DWORD *)*a1[2],
    *(_DWORD *)(*a1[3] + 4LL),
    *(_DWORD *)*a1[3]);
  return (unsigned int)v4;
}
