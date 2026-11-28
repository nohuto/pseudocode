/*
 * XREFs of sub_18001E1E8 @ 0x18001E1E8
 * Callers:
 *     sub_18001DAF4 @ 0x18001DAF4 (sub_18001DAF4.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall sub_18001E1E8(unsigned __int64 a1)
{
  if ( is_mul_ok(a1, 8uLL) )
    return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, (a1 * (unsigned __int128)8uLL) >> 64, 8 * a1);
  else
    return 0LL;
}
