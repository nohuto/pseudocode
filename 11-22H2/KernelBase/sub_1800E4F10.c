/*
 * XREFs of sub_1800E4F10 @ 0x1800E4F10
 * Callers:
 *     sub_1800D5424 @ 0x1800D5424 (sub_1800D5424.c)
 *     sub_1800D5884 @ 0x1800D5884 (sub_1800D5884.c)
 *     sub_1800D5D40 @ 0x1800D5D40 (sub_1800D5D40.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800E4F10(_QWORD *a1, unsigned __int64 a2)
{
  __int64 result; // rax
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // r9

  result = 0x7FFFFFFFFFFFFFFFLL;
  v3 = a1[2] - *a1;
  v4 = v3 >> 1;
  if ( v3 <= 0x7FFFFFFFFFFFFFFFLL - (v3 >> 1) )
  {
    result = v4 + v3;
    if ( v4 + v3 < a2 )
      return a2;
  }
  return result;
}
