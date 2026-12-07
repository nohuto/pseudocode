/*
 * XREFs of MiUnlockAllMemoryLists
 * Callers:
 *     MmDuplicateMemory
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiIterateOverPartitions
 */

__int64 MiUnlockAllMemoryLists()
{
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C67320);
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140C67330);
  return MiIterateOverPartitions((void (__fastcall *)(__int64, __int64))MiLockMemoryLists, 0LL);
}
