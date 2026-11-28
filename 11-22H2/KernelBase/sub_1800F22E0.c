/*
 * XREFs of sub_1800F22E0 @ 0x1800F22E0
 * Callers:
 *     sub_1800E88C8 @ 0x1800E88C8 (sub_1800E88C8.c)
 *     sub_1800E897C @ 0x1800E897C (sub_1800E897C.c)
 *     sub_1800EAF48 @ 0x1800EAF48 (sub_1800EAF48.c)
 *     sub_1800F03A8 @ 0x1800F03A8 (sub_1800F03A8.c)
 * Callees:
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     memset @ 0x1800F32EF (memset.c)
 *     sub_180174A38 @ 0x180174A38 (sub_180174A38.c)
 */

__int64 __fastcall sub_1800F22E0(void *a1, size_t a2, const void *a3, size_t a4)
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
