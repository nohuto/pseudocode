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

void __fastcall MiUnlockWorkingSetExclusive(_MMSUPPORT_FULL *a1, unsigned __int8 a2)
{
  int v3; // ebp
  unsigned __int64 *v4; // r14
  unsigned __int64 v5; // r15
  _MMSUPPORT_SHARED *p_Shared; // rdi
  _KPROCESS *Process; // rcx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf
  unsigned __int64 *v13; // rdi
  __int64 retaddr; // [rsp+38h] [rbp+0h]
  _MMSUPPORT_FLAGS Flags; // [rsp+48h] [rbp+10h]

  v3 = 0;
  v4 = 0LL;
  Flags = a1->Instance.Flags;
  v5 = a2;
  if ( (*(_BYTE *)&Flags.0 & 7) == 2 )
  {
    p_Shared = (_MMSUPPORT_SHARED *)&unk_140C6A240;
  }
  else
  {
    p_Shared = &a1->Shared;
    if ( (*(_BYTE *)&Flags.0 & 7) == 0 )
    {
      p_Shared = &a1->Shared;
      if ( a1->Instance.VmWorkingSetList )
      {
        p_Shared = &a1->Shared;
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( *(_WORD *)(Process[1].ActiveProcessors.StaticBitmap[28] + 352) )
        {
          v4 = MiDeleteDeferredCloneDescriptors((__int64)Process);
          p_Shared = &a1->Shared;
        }
      }
    }
  }
  if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 0x400000) != 0 )
  {
    v3 = 1;
  }
  MiCheckProcessShadow((__int64)a1, 2);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(p_Shared, retaddr);
  }
  else
  {
    p_Shared->WorkingSetLock = 0;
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
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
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
  if ( !v3 && ((a1->Instance.InterlockedFlags & 3) != 0 || (Flags.u2 & 0x10) != 0) )
  {
    MiLockWorkingSetShared((_KPROCESS *)a1);
    MiUnlockWorkingSetShared((__int64)a1, v5);
  }
}
