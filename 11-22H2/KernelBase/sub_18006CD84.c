/*
 * XREFs of sub_18006CD84 @ 0x18006CD84
 * Callers:
 *     sub_18006CCA8 @ 0x18006CCA8 (sub_18006CCA8.c)
 *     sub_1800E65F8 @ 0x1800E65F8 (sub_1800E65F8.c)
 *     sub_1800E6ACC @ 0x1800E6ACC (sub_1800E6ACC.c)
 * Callees:
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_180174A38 @ 0x180174A38 (sub_180174A38.c)
 */

__int64 __fastcall sub_18006CD84(void *a1, size_t a2, const void *a3, size_t a4)
{
  if ( !a4 )
    return 0LL;
  if ( !a1 )
  {
    *errno() = 22;
    sub_180174A38();
  }
  if ( a3 && a2 >= a4 )
  {
    memcpy(a1, a3, a4);
    return 0LL;
  }
  memset(a1, 0, a2);
  if ( !a3 )
  {
    *errno() = 22;
    sub_180174A38();
  }
  if ( a2 < a4 )
  {
    *errno() = 34;
    sub_180174A38();
  }
  return 22LL;
}
