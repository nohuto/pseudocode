/*
 * XREFs of sub_180058FE0 @ 0x180058FE0
 * Callers:
 *     PathCommonPrefixA @ 0x180058D20 (PathCommonPrefixA.c)
 * Callees:
 *     CharNextA @ 0x180059010 (CharNextA.c)
 */

LPSTR __fastcall sub_180058FE0(LPSTR a1)
{
  CHAR i; // al

  for ( i = *a1; i && i != 92; i = *a1 )
    a1 = CharNextA(a1);
  return a1;
}
