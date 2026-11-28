/*
 * XREFs of sub_180069D14 @ 0x180069D14
 * Callers:
 *     PathCommonPrefixW @ 0x180069BE0 (PathCommonPrefixW.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall sub_180069D14(_WORD *a1)
{
  while ( *a1 && *a1 != 92 )
    ++a1;
  return a1;
}
