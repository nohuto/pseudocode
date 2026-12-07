/*
 * XREFs of MiLockAllMemoryLists
 * Callers:
 *     MmDuplicateMemory
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     MiIterateOverPartitions
 */

void MiLockAllMemoryLists()
{
  MiIterateOverPartitions((void (__fastcall *)(__int64, __int64))MiLockMemoryLists, 1LL);
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140C67330);
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140C67320);
}
