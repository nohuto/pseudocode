/*
 * XREFs of MmAttachSession
 * Callers:
 *     CmFcpChangeSubscriptionWrapper
 *     CmFcpFeatureUsageProviderSubscriptionWrapper
 *     EtwpEnableGuid
 *     EtwpSendDataBlock
 *     ExCallSessionCallBack
 *     MiEmptyAccessLogs
 *     MiLockStealSystemVm
 *     MiTrimSharedPageFromViews
 *     MmEnumerateSystemImages
 *     MmPrefetchVirtualMemory
 *     ObpProcessRemoveObjectQueue
 *     PnpNotifyDriverCallback
 *     PopPowerButtonWorkCallback
 *     PopWatchdogWorker
 *     PspAttachSession
 *     PspChangeProcessExecutionState
 *     TtmpSessionWorker
 *     VfThunkApplyPristineToAllSession
 *     VfThunkApplyWdmThunkToAllSession
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KiStackAttachProcess
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall MmAttachSession(_KPROCESS *BugCheckParameter1, __int64 a2)
{
  unsigned __int64 v2; // rdi
  _KPROCESS *v4; // rbx
  _KPROCESS *Process; // rsi
  unsigned __int64 v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 v10; // rbp
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v16; // eax
  bool v17; // zf
  unsigned __int8 v18; // al
  struct _KPRCB *v19; // r10
  _DWORD *v20; // r8
  int v21; // eax
  _KLOCK_QUEUE_HANDLE v22[2]; // [rsp+20h] [rbp-38h] BYREF

  v2 = BugCheckParameter1[1].Affinity.StaticBitmap[25];
  memset(v22, 0, 24);
  v4 = BugCheckParameter1;
  Process = KeGetCurrentThread()->ApcState.Process;
  v6 = Process[1].Affinity.StaticBitmap[25];
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, v22);
  if ( (*(_DWORD *)(v2 + 4) & 2) != 0 )
  {
    KxReleaseQueuedSpinLock((signed __int64)v22, v7, v8, v9);
    OldIrql = v22[0].OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v22[0].OldIrql <= 0xFu && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v16 = ~(unsigned __int16)(-1LL << (v22[0].OldIrql + 1));
        v17 = (v16 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v16;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    return 3221225738LL;
  }
  else
  {
    ++*(_DWORD *)(v2 + 76);
    KxReleaseQueuedSpinLock((signed __int64)v22, v7, v8, v9);
    v10 = v22[0].OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v18 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v18 <= 0xFu && v22[0].OldIrql <= 0xFu && v18 >= 2u )
      {
        v19 = KeGetCurrentPrcb();
        v20 = v19->SchedulerAssist;
        v21 = ~(unsigned __int16)(-1LL << (v22[0].OldIrql + 1));
        v17 = (v21 & v20[5]) == 0;
        v20[5] &= v21;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick(v19);
        }
      }
    }
    __writecr8(v10);
    if ( v6 && (HIDWORD(Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 && v6 == v2 )
    {
      v4 = Process;
    }
    KiStackAttachProcess(v4, 0, a2);
    return 0LL;
  }
}
