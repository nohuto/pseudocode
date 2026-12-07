/*
 * XREFs of RtlFreeMemoryBlockLookaside
 * Callers:
 *     <none>
 * Callees:
 *     RtlpInterlockedPushEntrySList
 */

NTSTATUS RtlFreeMemoryBlockLookaside(PVOID MemoryBlockLookaside, PVOID Block)
{
  RtlpInterlockedPushEntrySList(*((__int128 **)Block - 2), (_QWORD *)Block - 6);
  return 0;
}
