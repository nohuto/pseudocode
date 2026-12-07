/*
 * XREFs of RtlReAllocateHeap
 * Callers:
 *     _SafeReallocBlob
 *     LdrAddLoadAsDataTable
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrRemoveLoadAsDataTable
 *     LdrUnloadAlternateResourceModuleEx
 *     NtdllpReallocateStringRoutine
 *     RtlAllocateHandle
 *     RtlDebugReAllocateHeap
 *     RtlpAllocateUserBlockFromHeap
 *     RtlpMUIEnumerateFolder
 * Callees:
 *     RtlpHpReAllocWithExceptionProtection
 *     RtlpHpTagReAllocateHeap
 *     RtlpLogHeapFailure
 *     RtlpReAllocateHeapInternal
 */

PVOID RtlReAllocateHeap(HANDLE HeapHandle, ULONG Flags, PVOID BaseAddress, SIZE_T Size)
{
  if ( !HeapHandle )
  {
    RtlpLogHeapFailure(19, 0LL, (unsigned __int64)BaseAddress, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
  {
    return RtlpHpReAllocWithExceptionProtection(HeapHandle, Flags, (unsigned __int64)BaseAddress, Size);
  }
  if ( (RtlpHpHeapFeatures & 2) != 0 )
  {
    return RtlpHpTagReAllocateHeap(HeapHandle, (unsigned __int64)BaseAddress, Size, Flags);
  }
  return RtlpReAllocateHeapInternal(HeapHandle, Flags, (unsigned __int64)BaseAddress, Size, 0LL, 0LL);
}
