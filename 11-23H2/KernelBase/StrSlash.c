/*
 * XREFs of StrSlash @ 0x180058ED0
 * Callers:
 *     PathCommonPrefixA @ 0x180058C10 (PathCommonPrefixA.c)
 * Callees:
 *     CharNextA @ 0x180058F00 (CharNextA.c)
 */

LPSTR __fastcall StrSlash(LPSTR a1)
{
  CHAR i; // al

  for ( i = *a1; i && i != 92; i = *a1 )
    a1 = CharNextA(a1);
  return a1;
}
