/*
 * XREFs of KeAbPreWait
 * Callers:
 *     CmpWaitOnHiveWriteQueue
 *     ExAcquireFastResourceExclusive
 *     ExAcquireFastResourceShared
 *     ExAcquireFastResourceSharedStarveExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExpAcquireFastMutexContended
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     IopWaitAndAcquireFileObjectLock
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiWaitForAllObjects
 *     MiChangingSubsectionProtos
 *     MiLockControlAreaSectionExtend
 *     MiReferenceControlArea
 *     MiWaitForCollidedFaultComplete
 *     MiWaitForExtentDeletions
 *     PfpPrefetchSharedConflictNotifyStart
 *     VrpWaitForDiffHiveEntryTransitionOwnerToLeave
 * Callees:
 *     KiAbEntryRemoveFromTree
 */

char __fastcall KeAbPreWait(__int64 *a1)
{
  char result; // al

  *(_BYTE *)a1 |= 2u;
  if ( *a1 < 0 )
  {
    KiAbEntryRemoveFromTree((__int64)a1);
  }
  *((_BYTE *)a1 + 17) = 1;
  result = *(_BYTE *)a1 & 0xFD;
  *(_BYTE *)a1 = result;
  return result;
}
