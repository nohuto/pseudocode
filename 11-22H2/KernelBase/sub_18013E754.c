/*
 * XREFs of sub_18013E754 @ 0x18013E754
 * Callers:
 *     sub_180036D80 @ 0x180036D80 (sub_180036D80.c)
 * Callees:
 *     GetPtrCalDataArray @ 0x18013E6F0 (GetPtrCalDataArray.c)
 */

__int64 __fastcall sub_18013E754(int a1, __int64 a2, unsigned int a3, __int16 a4)
{
  __int64 v7; // r8

  if ( a1 == 3 && qword_180384FC0 )
    v7 = qword_180384FC0 + 8;
  else
    v7 = GetPtrCalDataArray(a1, a2, a3) + 2;
  return GetPtrCalData(a1, a2, v7, a4 + 1);
}
