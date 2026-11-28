/*
 * XREFs of sub_1800E65F8 @ 0x1800E65F8
 * Callers:
 *     sub_1800DF76C @ 0x1800DF76C (sub_1800DF76C.c)
 * Callees:
 *     sub_18006CD84 @ 0x18006CD84 (sub_18006CD84.c)
 *     sub_1800E6ACC @ 0x1800E6ACC (sub_1800E6ACC.c)
 */

char __fastcall sub_1800E65F8(__int64 a1, const void *a2, size_t a3)
{
  char result; // al

  if ( *(_QWORD *)(a1 + 2080) - *(_QWORD *)(a1 + 2072) >= a3 || (result = sub_1800E6ACC(a1, a3)) != 0 )
  {
    sub_18006CD84(*(void **)(a1 + 2072), *(_QWORD *)(a1 + 2080) - *(_QWORD *)(a1 + 2072), a2, a3);
    *(_QWORD *)(a1 + 2072) += a3;
    return 1;
  }
  return result;
}
