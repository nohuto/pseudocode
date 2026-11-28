/*
 * XREFs of sub_180088A1C @ 0x180088A1C
 * Callers:
 *     sub_1800D8668 @ 0x1800D8668 (sub_1800D8668.c)
 *     sub_1800D924C @ 0x1800D924C (sub_1800D924C.c)
 * Callees:
 *     sub_18001AA0C @ 0x18001AA0C (sub_18001AA0C.c)
 */

HKEY *__fastcall sub_180088A1C(HKEY *a1, HKEY *a2)
{
  if ( a1 != a2 )
  {
    sub_18001AA0C(a1, *a2);
    *a2 = 0LL;
  }
  return a1;
}
