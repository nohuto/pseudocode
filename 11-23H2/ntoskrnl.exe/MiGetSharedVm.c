/*
 * XREFs of MiGetSharedVm
 * Callers:
 *     MiAllocateAccessLog
 *     MiBeginHoldingDirtyFaults
 *     MiBeginProcessClean
 *     MiBuildForkPte
 *     MiCheckHoldFaultForHotPatch
 *     MiCleanWorkingSet
 *     MiClearCommitReleaseState
 *     MiCloneCaptureVadCommit
 *     MiCloneVads
 *     MiCommitPoolMemory
 *     MiCopyWorkingSetFields
 *     MiCountSystemImageCommitment
 *     MiCreateCloneChain
 *     MiCreateForkWsles
 *     MiCreateInitialSystemWsles
 *     MiDeleteBootRange
 *     MiDeleteCloneZombies
 *     MiDeletePagablePteRange
 *     MiDeleteProcessShadow
 *     MiDeleteRotateAndStopFaults
 *     MiDeleteSessionAddressSpace
 *     MiDoneWithThisPageGetAnother
 *     MiDrainOldAccessBuffers
 *     MiDrainSystemAccessLog
 *     MiDuplicateCloneLeaf
 *     MiEmptyAccessLogs
 *     MiFinishHoldingDirtyFaults
 *     MiFreeUnusedPfnPagesDpc
 *     MiGetWorkingSetSwapSupport
 *     MiHandleForkTransitionPte
 *     MiInsertInSystemSpace
 *     MiInsertLargeVadMapping
 *     MiInsertVadEvent
 *     MiIssueHardFault
 *     MiLocateOldestSecure
 *     MiLockDownWorkingSet
 *     MiLockStealUserVm
 *     MiLockWorkingSetForLargeMapping
 *     MiLogPageAccess
 *     MiMakeHyperRangeAccessible
 *     MiMakeSecureExclusive
 *     MiMakeSystemAddressValid
 *     MiMakeZeroedPageTablesEx
 *     MiMapWithLargePages
 *     MiOutlawInswaps
 *     MiOutSwapWorkingSet
 *     MiPerformVadSplitting
 *     MiPreUnlockWorkingSetShared
 *     MiProcessCommitIntact
 *     MiReAcquireOutSwappedProcessCommit
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiRelockFaultState
 *     MiRemoveFromSystemSpace
 *     MiRemoveSecureEntry
 *     MiRemoveVadCharges
 *     MiRemoveVadEvent
 *     MiRotateComplete
 *     MiSessionInsertImage
 *     MiSessionRemoveImage
 *     MiSetTrimWhileAgingState
 *     MiSetVaAgeList
 *     MiStealPage
 *     MiSynchronizeSystemVa
 *     MiUpdateChargedWsles
 *     MiUpdateWorkingSetPrivateSize
 *     MiWaitForInPageComplete
 *     MiWaitForRotateToComplete
 *     MiWalkPageTablesRecursively
 *     MmAdjustWorkingSetSizeEx
 *     MmDeleteProcessAddressSpace
 *     MmEnableProcessSvm
 *     MmEnforceWorkingSetLimit
 *     MmInSwapWorkingSet
 *     MmOutSwapProcess
 *     MmOutSwapWorkingSet
 *     MmQueryCommitReleaseState
 *     MmQuerySystemWorkingSetInformation
 *     MmReleaseCommitForMemResetPages
 *     MmSetCommitReleaseEligibility
 *     MmStealTopLevelPage
 * Callees:
 *     <none>
 */

void *__fastcall MiGetSharedVm(__int64 a1)
{
  void *result; // rax

  result = &unk_140C6A240;
  if ( (*(_BYTE *)(a1 + 184) & 7) != 2 )
  {
    return (void *)(a1 + 192);
  }
  return result;
}
