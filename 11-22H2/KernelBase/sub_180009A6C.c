/*
 * XREFs of sub_180009A6C @ 0x180009A6C
 * Callers:
 *     sub_180002D58 @ 0x180002D58 (sub_180002D58.c)
 *     sub_180008F64 @ 0x180008F64 (sub_180008F64.c)
 * Callees:
 *     memcmp @ 0x1800F32CB (memcmp.c)
 */

__int64 __fastcall sub_180009A6C(const void *a1, unsigned int a2, const void *a3, int a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  if ( a2 == a4 )
    return memcmp(a1, a3, 2LL * a2) == 0;
  return v4;
}
