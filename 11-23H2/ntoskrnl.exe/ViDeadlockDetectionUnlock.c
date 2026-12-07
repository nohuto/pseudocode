/*
 * XREFs of ViDeadlockDetectionUnlock
 * Callers:
 *     VfDeadlockAcquireResource
 *     VfDeadlockInitializeResource
 *     VfDeadlockReleaseResource
 *     ViDeadlockDetectionApplySettings
 *     ViDeadlockEmptyDatabase
 *     ViDeadlockRemoveMemoryRangeResources
 *     ViDeadlockRemoveMemoryRangeThreads
 *     ViIsThreadInsidePagingCodePaths
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 */

void __fastcall ViDeadlockDetectionUnlock(int a1)
{
  if ( a1 )
  {
    ViDeadlockDatabaseOwner = 0LL;
    ExReleaseSpinLockExclusiveFromDpcLevel(&ViDeadlockDatabaseLock);
  }
  else
  {
    ExReleaseSpinLockSharedFromDpcLevel(&ViDeadlockDatabaseLock);
  }
}
