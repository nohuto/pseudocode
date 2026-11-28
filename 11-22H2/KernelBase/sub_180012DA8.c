/*
 * XREFs of sub_180012DA8 @ 0x180012DA8
 * Callers:
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 * Callees:
 *     sub_180015EB4 @ 0x180015EB4 (sub_180015EB4.c)
 *     sub_18007CDA0 @ 0x18007CDA0 (sub_18007CDA0.c)
 */

__int64 __fastcall sub_180012DA8(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, int a7)
{
  unsigned int v7; // ebx
  int v8; // r8d
  int v9; // r9d
  int v10; // r10d

  v7 = a7;
  if ( a7 > 0 )
    v7 = (unsigned __int16)a7 | 0x80070000;
  sub_18007CDA0(v7, a2, a3, (unsigned int)a2);
  sub_180015EB4(v10, v9, v8, v9);
  return v7;
}
