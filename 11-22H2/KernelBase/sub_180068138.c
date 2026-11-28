/*
 * XREFs of sub_180068138 @ 0x180068138
 * Callers:
 *     sub_1800D7E38 @ 0x1800D7E38 (sub_1800D7E38.c)
 *     sub_1800D8B7C @ 0x1800D8B7C (sub_1800D8B7C.c)
 *     sub_1800E2E8C @ 0x1800E2E8C (sub_1800E2E8C.c)
 *     sub_1800E3224 @ 0x1800E3224 (sub_1800E3224.c)
 *     sub_1800E3668 @ 0x1800E3668 (sub_1800E3668.c)
 * Callees:
 *     sub_180068168 @ 0x180068168 (sub_180068168.c)
 */

_QWORD *__fastcall sub_180068138(_QWORD *a1, _QWORD *a2)
{
  if ( a1 != a2 )
  {
    sub_180068168(a1, *a2);
    *a2 = 0LL;
  }
  return a1;
}
