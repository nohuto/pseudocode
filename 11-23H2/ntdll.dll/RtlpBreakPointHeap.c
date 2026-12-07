/*
 * XREFs of RtlpBreakPointHeap
 * Callers:
 *     RtlDebugAllocateHeap
 *     RtlDebugCreateHeap
 *     RtlDebugFreeHeap
 *     RtlDebugReAllocateHeap
 *     RtlpAllocateHeap
 *     RtlpCheckBusyBlockTail
 *     RtlpCheckHeapSignature
 *     RtlpCoalesceFreeBlocks
 *     RtlpCreateSplitBlock
 *     RtlpFreeHeap
 *     RtlpGrowBlockInPlace
 *     RtlpReAllocateHeap
 *     RtlpValidateHeap
 *     RtlpValidateHeapEntry
 * Callees:
 *     <none>
 */

struct _PEB *RtlpBreakPointHeap()
{
  struct _PEB *result; // rax

  result = NtCurrentPeb();
  if ( result->BeingDebugged )
  {
    __debugbreak();
    RtlpHeapInvalidBreakPoint = 0;
  }
  return result;
}
