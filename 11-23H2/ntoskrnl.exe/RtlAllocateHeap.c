/*
 * XREFs of RtlAllocateHeap
 * Callers:
 *     <none>
 * Callees:
 *     RtlpAllocateHeapInternal
 *     RtlpHpAllocWithExceptionProtection
 *     RtlpLogHeapFailure
 */

PVOID __stdcall RtlAllocateHeap(PVOID HeapHandle, ULONG Flags, SIZE_T Size)
{
  __int16 v3; // r9

  if ( !HeapHandle )
  {
    RtlpLogHeapFailure(19, 0LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    return RtlpHpAllocWithExceptionProtection(HeapHandle, Size, Flags, v3);
  }
  else
  {
    return RtlpAllocateHeapInternal(HeapHandle, Size, Flags, v3);
  }
}
