/*
 * XREFs of sub_18001AA6C @ 0x18001AA6C
 * Callers:
 *     sub_180014E30 @ 0x180014E30 (sub_180014E30.c)
 *     sub_1800175F4 @ 0x1800175F4 (sub_1800175F4.c)
 *     sub_180017FA8 @ 0x180017FA8 (sub_180017FA8.c)
 *     sub_18001C558 @ 0x18001C558 (sub_18001C558.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall sub_18001AA6C(unsigned __int64 a1)
{
  if ( is_mul_ok(a1, 2uLL) )
    return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, (a1 * (unsigned __int128)2uLL) >> 64, 2 * a1);
  else
    return 0LL;
}
