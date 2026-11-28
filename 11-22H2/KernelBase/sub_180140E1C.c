/*
 * XREFs of sub_180140E1C @ 0x180140E1C
 * Callers:
 *     sub_180140D68 @ 0x180140D68 (sub_180140D68.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180140E1C(_WORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 i; // r9
  __int64 result; // rax

  for ( i = a2; a2; --a2 )
  {
    if ( !*a1 )
      break;
    ++a1;
  }
  result = a2 == 0 ? 0x80070057 : 0;
  if ( a3 )
  {
    if ( a2 )
      *a3 = i - a2;
    else
      *a3 = 0LL;
  }
  return result;
}
