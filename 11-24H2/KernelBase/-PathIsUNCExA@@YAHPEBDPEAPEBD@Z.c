/*
 * XREFs of ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z @ 0x1800FFAB8
 * Callers:
 *     PathIsUNCServerA @ 0x1801392A0 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x1801392F0 (PathIsUNCServerShareA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsUNCExA(const char *a1, const char **a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 )
    *a2 = 0LL;
  if ( *a1 == 92 && a1[1] == 92 && a1[2] != 63 )
  {
    result = 1LL;
    if ( a2 )
      *a2 = a1 + 2;
  }
  return result;
}
