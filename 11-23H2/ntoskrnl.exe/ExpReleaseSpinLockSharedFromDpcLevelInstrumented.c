/*
 * XREFs of ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 * Callers:
 *     ExpAddTagForBigPages
 *     ExpRemoveTagForBigPages
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiAddWorkingSetEntries
 *     MiEmptyDecayClusterTimers
 *     MiEndingOffsetWithLock
 *     MiGetControlAreaPtes
 *     MiGetSlabPage
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiLocateCombineBlock
 *     MiLocateSubsectionNode
 *     MiLockPagableImageSection
 *     MiQueryAddressSpan
 *     MiReleasePageListLock
 *     MiRemoveWsle
 *     MiSetVaAgeList
 *     MiUnlinkPageFromListEx
 *     MiUnlockWorkingSetShared
 *     MiUserFault
 *     MiZeroFault
 * Callees:
 *     PerfLogSpinLockRelease
 */

__int64 __fastcall ExpReleaseSpinLockSharedFromDpcLevelInstrumented(volatile signed __int32 *a1, __int64 a2)
{
  _InterlockedAnd(a1, 0xBFFFFFFF);
  _InterlockedDecrement(a1);
  return PerfLogSpinLockRelease((__int64)a1, a2, __rdtsc(), a2);
}
