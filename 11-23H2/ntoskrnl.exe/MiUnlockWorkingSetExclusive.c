/*
 * XREFs of MiUnlockWorkingSetExclusive
 * Callers:
 *     MiBeginHoldingDirtyFaults
 *     MiBeginProcessClean
 *     MiBuildForkPte
 *     MiCleanWorkingSet
 *     MiClearCommitReleaseState
 *     MiCloneCaptureVadCommit
 *     MiCloneVads
 *     MiCommitExistingVad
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
 *     MiDuplicateCloneLeaf
 *     MiFinishHoldingDirtyFaults
 *     MiFreeUnusedPfnPagesDpc
 *     MiGetVadWakeList
 *     MiHandleForkTransitionPte
 *     MiInsertInSystemSpace
 *     MiInsertVadEvent
 *     MiIssueHardFault
 *     MiLocateOldestSecure
 *     MiLockDownWorkingSet
 *     MiLockWorkingSetForLargeMapping
 *     MiMakeSecureExclusive
 *     MiMakeSystemAddressValid
 *     MiMapUserLargePages
 *     MiMapWithLargePages
 *     MiOutSwapWorkingSet
 *     MiPerformVadSplitting
 *     MiReAcquireOutSwappedProcessCommit
 *     MiReleaseCommitForResetPages
 *     MiReleaseFaultState
 *     MiReleaseOutSwappedProcessCommit
 *     MiReleaseWalkLocks
 *     MiRemoveFromSystemSpace
 *     MiRemoveSecureEntry
 *     MiRemoveVadEvent
 *     MiRotateComplete
 *     MiSessionInsertImage
 *     MiSessionRemoveImage
 *     MiSetTrimWhileAgingState
 *     MiSystemFault
 *     MiUnlockFaultWorkingSet
 *     MiUserFault
 *     MiWaitForRotateToComplete
 *     MmAccessFault
 *     MmAdjustWorkingSetSizeEx
 *     MmEnableProcessSvm
 *     MmEnforceWorkingSetLimit
 *     MmReleaseCommitForMemResetPages
 *     MmSetCommitReleaseEligibility
 *     MmStealTopLevelPage
 * Callees:
 *     ExFreePoolWithTag
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     MiCheckProcessShadow
 *     MiDeleteDeferredCloneDescriptors
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiUnlockWorkingSetExclusive(__int64 a1, unsigned __int8 a2)
{
  int v3; // ebp
  unsigned __int64 *v4; // r14
  unsigned __int64 v5; // r15
  _DWORD *v6; // rdi
  _KPROCESS *Process; // rcx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf
  unsigned __int64 *v13; // rdi
  __int64 retaddr; // [rsp+38h] [rbp+0h]
  int v15; // [rsp+48h] [rbp+10h]

  v3 = 0;
  v4 = 0LL;
  v15 = *(_DWORD *)(a1 + 184);
  v5 = a2;
  if ( (v15 & 7) == 2 )
  {
    v6 = &unk_140C6A240;
  }
  else
  {
    v6 = (_DWORD *)(a1 + 192);
    if ( (v15 & 7) == 0 )
    {
      v6 = (_DWORD *)(a1 + 192);
      if ( *(_QWORD *)(a1 + 16) )
      {
        v6 = (_DWORD *)(a1 + 192);
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( *(_WORD *)(Process[1].ActiveProcessors.StaticBitmap[28] + 352) )
        {
          v4 = MiDeleteDeferredCloneDescriptors((__int64)Process);
          v6 = (_DWORD *)(a1 + 192);
        }
      }
    }
  }
  if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x400000) != 0 )
  {
    v3 = 1;
  }
  MiCheckProcessShadow(a1, 2);
  if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 )
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v6, retaddr);
  }
  else
  {
    *v6 = 0;
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v5 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v11 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v5 + 1));
      v12 = (v11 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v11;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v5);
  if ( v4 )
  {
    do
    {
      v13 = (unsigned __int64 *)*v4;
      ExFreePoolWithTag(v4, 0);
      v4 = v13;
    }
    while ( v13 );
  }
  if ( !v3 && ((*(_DWORD *)(a1 + 188) & 3) != 0 || (v15 & 0x10000000) != 0) )
  {
    MiLockWorkingSetShared(a1);
    MiUnlockWorkingSetShared(a1, (unsigned __int8)v5);
  }
}
