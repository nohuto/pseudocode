/*
 * XREFs of sub_18019AF80 @ 0x18019AF80
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_18019AF80(__int64 a1, __int64 a2, unsigned int *a3)
{
  unsigned int v4; // ebx

  if ( a3 )
  {
    v4 = *a3;
    memset(a3, 0, *a3);
    *a3 = v4;
  }
  return 0LL;
}
