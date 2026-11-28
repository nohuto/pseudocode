/*
 * XREFs of sub_1800D9490 @ 0x1800D9490
 * Callers:
 *     sub_1800D9690 @ 0x1800D9690 (sub_1800D9690.c)
 *     sub_1800E3F94 @ 0x1800E3F94 (sub_1800E3F94.c)
 * Callees:
 *     sub_1800D9310 @ 0x1800D9310 (sub_1800D9310.c)
 */

__int64 *__fastcall sub_1800D9490(__int64 a1, __int64 *a2, unsigned __int32 a3)
{
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  sub_1800D9310(a1, a3, a2);
  return a2;
}
