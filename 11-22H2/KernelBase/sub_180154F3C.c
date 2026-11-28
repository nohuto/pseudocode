/*
 * XREFs of sub_180154F3C @ 0x180154F3C
 * Callers:
 *     sub_180151780 @ 0x180151780 (sub_180151780.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180154928 @ 0x180154928 (sub_180154928.c)
 */

__int64 __fastcall sub_180154F3C(__int64 a1, _DWORD *a2, _DWORD *a3, __int64 a4)
{
  int v6; // esi
  _QWORD v8[4]; // [rsp+50h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v10; // [rsp+80h] [rbp+8h] BYREF

  v10 = a1;
  v8[0] = a2;
  v8[1] = a3;
  v8[3] = &v10;
  v8[2] = a4;
  v6 = sub_180154928((__int64)v8);
  if ( v6 >= 0 )
    return 0LL;
  sub_180015A00(
    (int)retaddr,
    146,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\roamingtimestampfixer.cpp",
    v6,
    "Begin %u:%u end %u:%u",
    a2[1],
    *a2,
    a3[1],
    *a3);
  return (unsigned int)v6;
}
