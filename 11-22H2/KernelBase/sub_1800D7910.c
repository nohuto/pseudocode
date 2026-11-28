/*
 * XREFs of sub_1800D7910 @ 0x1800D7910
 * Callers:
 *     sub_1800D7B90 @ 0x1800D7B90 (sub_1800D7B90.c)
 * Callees:
 *     sub_1800E5764 @ 0x1800E5764 (sub_1800E5764.c)
 */

_QWORD *__fastcall sub_1800D7910(_QWORD *a1)
{
  *a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 15LL;
  sub_1800E5764(a1);
  return a1;
}
