/*
 * XREFs of ExTryAcquireSpinLockExclusiveAtDpcLevel
 * Callers:
 *     CcBcbProfiler
 *     KiForceSymbolReferences
 *     MiCanFileBeTruncatedInternal
 *     MiComputeFlushRange
 *     MiCopyDataPageToImagePage
 *     MiDbgMarkPfnModified
 *     MiDeleteCachedSegment
 *     MiDeleteCachedSubsection
 *     MiDeleteEmptySubsections
 *     MiFreezeIoPfnNode
 *     MiGetPerfectColorHeadPage
 *     MiLockPageTableInternal
 *     MiLockSectionControlArea
 *     MiMakeUnusedSegmentDeleteOnClose
 *     MiProcessDeleteOnClose
 *     MiProcessDereferenceList
 *     MiReferenceControlArea
 *     MiReferencePfBackedSection
 *     MiSynchronizeFastPageInsert
 *     MmDoesFileHaveUserWritableReferences
 *     MmFlushImageSection
 *     PopPepWork
 *     PspIumReplenishPartitionPages
 *     sub_140680010
 * Callees:
 *     ExpTryAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     TRY_ACQUIRE_EXLOCK_EXCLUSIVE
 */

LOGICAL ExTryAcquireSpinLockExclusiveAtDpcLevel(PEX_SPIN_LOCK SpinLock)
{
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    return ExpTryAcquireSpinLockExclusiveAtDpcLevelInstrumented(SpinLock);
  }
  else
  {
    return TRY_ACQUIRE_EXLOCK_EXCLUSIVE(SpinLock);
  }
}
