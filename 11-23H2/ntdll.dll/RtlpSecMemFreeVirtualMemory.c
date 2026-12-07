/*
 * XREFs of RtlpSecMemFreeVirtualMemory
 * Callers:
 *     RtlCreateHeap
 *     RtlDebugDestroyHeap
 *     RtlDestroyHeap
 *     RtlpCreateLowFragHeap
 *     RtlpDecommitBlock
 *     RtlpDeCommitFreeBlock
 *     RtlpDestroyHeapSegment
 *     RtlpExtendHeap
 *     RtlpFreeHeap
 *     RtlpHpAllocVirtBlockCommitFirst
 *     RtlpReAllocateHeap
 *     RtlpValidateHeap
 * Callees:
 *     RtlFlushSecureMemoryCache
 *     ZwFreeVirtualMemory
 */

NTSTATUS __fastcall RtlpSecMemFreeVirtualMemory(__int64 a1, PVOID *a2, ULONG_PTR *a3, ULONG a4)
{
  NTSTATUS v7; // esi

  v7 = ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, a2, a3, a4);
  if ( v7 == STATUS_INVALID_PAGE_PROTECTION && RtlFlushSecureMemoryCache(*a2, *a3) )
  {
    return ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, a2, a3, a4);
  }
  else
  {
    return v7;
  }
}
