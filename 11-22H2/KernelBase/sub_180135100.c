/*
 * XREFs of sub_180135100 @ 0x180135100
 * Callers:
 *     sub_180135D84 @ 0x180135D84 (sub_180135D84.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180135100(_WORD *a1, __int16 a2, __int16 a3, int a4)
{
  __int64 result; // rax

  result = 0LL;
  while ( *a1 && (!a4 || *a1 != 63 && *a1 != 35) )
  {
    if ( *a1 == a2 )
      *a1 = a3;
    ++a1;
  }
  return result;
}
