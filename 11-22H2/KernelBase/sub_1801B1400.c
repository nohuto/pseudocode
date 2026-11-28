/*
 * XREFs of sub_1801B1400 @ 0x1801B1400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801B1400(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4, int a5, char a6)
{
  __int64 result; // rax

  result = 1LL;
  if ( (a6 & 1) == 0 )
  {
    if ( a1 )
      *a1 = 0LL;
    else
      return 11LL;
  }
  return result;
}
