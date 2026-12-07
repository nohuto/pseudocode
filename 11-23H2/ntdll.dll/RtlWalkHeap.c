/*
 * XREFs of RtlWalkHeap
 * Callers:
 *     <none>
 * Callees:
 *     RtlpWalkHeapInternal
 */

NTSTATUS RtlWalkHeap(HANDLE HeapHandle, PRTL_HEAP_WALK_ENTRY Entry)
{
  return RtlpWalkHeapInternal((__int64)HeapHandle, (__int64)Entry, 1);
}
