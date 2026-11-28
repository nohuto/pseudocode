/*
 * XREFs of sub_180147E40 @ 0x180147E40
 * Callers:
 *     GetFileMUIInfo @ 0x1801477C0 (GetFileMUIInfo.c)
 * Callees:
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_180147E40(
        __int64 a1,
        unsigned int a2,
        const void *a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int v6; // ebx

  v6 = a4 + a5;
  if ( a4 + a5 < a4 )
    return 0LL;
  if ( v6 > a2 )
  {
    *a6 = a5 + a4 - a2;
    return 0LL;
  }
  if ( !a1 )
  {
    *a6 = 0;
    return 0LL;
  }
  memcpy((void *)(a5 + a1), a3, a4);
  *a6 = v6;
  return 1LL;
}
