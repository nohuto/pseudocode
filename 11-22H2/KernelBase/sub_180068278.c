/*
 * XREFs of sub_180068278 @ 0x180068278
 * Callers:
 *     sub_1800E2F98 @ 0x1800E2F98 (sub_1800E2F98.c)
 *     sub_1800E34FC @ 0x1800E34FC (sub_1800E34FC.c)
 *     sub_1800E3668 @ 0x1800E3668 (sub_1800E3668.c)
 *     sub_1800E3A58 @ 0x1800E3A58 (sub_1800E3A58.c)
 *     sub_1800E60A4 @ 0x1800E60A4 (sub_1800E60A4.c)
 * Callees:
 *     sub_1800682A8 @ 0x1800682A8 (sub_1800682A8.c)
 */

_QWORD *__fastcall sub_180068278(_QWORD *a1, _QWORD *a2)
{
  if ( a1 != a2 )
  {
    sub_1800682A8(a1, *a2);
    *a2 = 0LL;
  }
  return a1;
}
