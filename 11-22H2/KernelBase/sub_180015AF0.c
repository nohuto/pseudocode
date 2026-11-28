/*
 * XREFs of sub_180015AF0 @ 0x180015AF0
 * Callers:
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 * Callees:
 *     sub_180015E14 @ 0x180015E14 (sub_180015E14.c)
 *     sub_18007CDA0 @ 0x18007CDA0 (sub_18007CDA0.c)
 */

__int64 __fastcall sub_180015AF0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, int a7)
{
  unsigned int v7; // ebx
  int v8; // r8d
  int v9; // r9d
  int v10; // r10d

  v7 = a7;
  if ( a7 > 0 )
    v7 = (unsigned __int16)a7 | 0x80070000;
  sub_18007CDA0(v7, a2, a3, (unsigned int)a2);
  sub_180015E14(v10, v9, v8, v9);
  return v7;
}
