/*
 * XREFs of StrSlash_0 @ 0x180113ABC
 * Callers:
 *     PathCommonPrefixA @ 0x180113C50 (PathCommonPrefixA.c)
 * Callees:
 *     CharNextA @ 0x180091840 (CharNextA.c)
 */

LPSTR __fastcall StrSlash_0(LPSTR a1)
{
  CHAR i; // al

  for ( i = *a1; i && i != 92; i = *a1 )
    a1 = CharNextA(a1);
  return a1;
}
