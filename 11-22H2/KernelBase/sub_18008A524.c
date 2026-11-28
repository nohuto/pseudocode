/*
 * XREFs of sub_18008A524 @ 0x18008A524
 * Callers:
 *     sub_1800E3224 @ 0x1800E3224 (sub_1800E3224.c)
 *     sub_1800E3668 @ 0x1800E3668 (sub_1800E3668.c)
 * Callees:
 *     sub_18004512C @ 0x18004512C (sub_18004512C.c)
 */

__int64 *__fastcall sub_18008A524(__int64 *a1, __int64 *a2)
{
  if ( a1 != a2 )
  {
    sub_18004512C(a1, *a2);
    *a2 = 0LL;
  }
  return a1;
}
