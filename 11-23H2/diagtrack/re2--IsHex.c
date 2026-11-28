/*
 * XREFs of re2::IsHex @ 0x1802CC5D8
 * Callers:
 *     re2::ParseEscape @ 0x1802CD63C (re2--ParseEscape.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall re2::IsHex(int a1)
{
  return (unsigned int)(a1 - 48) <= 9 || (unsigned int)(a1 - 65) <= 5 || (unsigned int)(a1 - 97) <= 5;
}
