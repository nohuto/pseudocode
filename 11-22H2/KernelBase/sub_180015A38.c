/*
 * XREFs of sub_180015A38 @ 0x180015A38
 * Callers:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 * Callees:
 *     sub_180015E14 @ 0x180015E14 (sub_180015E14.c)
 *     sub_18007CDA0 @ 0x18007CDA0 (sub_18007CDA0.c)
 */

__int64 __fastcall sub_180015A38(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7)
{
  int v7; // r8d
  int v8; // r9d
  int v9; // r10d

  sub_18007CDA0(a7, a2, a3, (unsigned int)a2);
  return sub_180015E14(v9, v8, v7, v8);
}
