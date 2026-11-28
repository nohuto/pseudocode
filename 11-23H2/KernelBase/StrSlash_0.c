/*
 * XREFs of StrSlash_0 @ 0x180069C04
 * Callers:
 *     PathCommonPrefixW @ 0x180069AD0 (PathCommonPrefixW.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall StrSlash_0(_WORD *a1)
{
  while ( *a1 && *a1 != 92 )
    ++a1;
  return a1;
}
