/*
 * XREFs of sub_180163984 @ 0x180163984
 * Callers:
 *     sub_180164054 @ 0x180164054 (sub_180164054.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall sub_180163984(unsigned __int64 *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 result; // rax

  v1 = a1[1];
  if ( *a1 > v1 )
  {
    *(_WORD *)(a1[2] + 2 * v1) = 0;
    result = a1[1];
    *a1 = result;
  }
  return result;
}
