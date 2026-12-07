/*
 * XREFs of RtlFreeHeap
 * Callers:
 *     RtlpAllocateHeapInternal
 * Callees:
 *     RtlpFreeHeapInternal
 *     RtlpHpFreeWithExceptionProtection
 *     RtlpLogHeapFailure
 */

BOOLEAN __stdcall RtlFreeHeap(PVOID HeapHandle, ULONG Flags, PVOID BaseAddress)
{
  if ( !BaseAddress )
  {
    return 1;
  }
  if ( !HeapHandle )
  {
    RtlpLogHeapFailure(19, 0LL, (unsigned __int64)BaseAddress, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    return RtlpHpFreeWithExceptionProtection(HeapHandle, (unsigned __int64)BaseAddress, Flags);
  }
  else
  {
    return RtlpFreeHeapInternal(HeapHandle, (unsigned __int64)BaseAddress, Flags);
  }
}
