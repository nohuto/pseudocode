/*
 * XREFs of MmDetachSession
 * Callers:
 *     CmFcpChangeSubscriptionWrapper
 *     CmFcpFeatureUsageProviderSubscriptionWrapper
 *     EtwpEnableGuid
 *     EtwpSendDataBlock
 *     ExCallSessionCallBack
 *     MiEmptyAccessLogs
 *     MiTrimSharedPageFromViews
 *     MiUnlockStealVm
 *     MmEnumerateSystemImages
 *     MmPrefetchVirtualMemory
 *     ObpProcessRemoveObjectQueue
 *     PnpNotifyDriverCallback
 *     PopWatchdogWorker
 *     PspChangeProcessExecutionState
 *     PspDetachSession
 *     TtmpSessionWorker
 *     VfThunkApplyPristineToAllSession
 *     VfThunkApplyWdmThunkToAllSession
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeSignalGate
 *     KiRemoveSystemWorkPriorityKick
 *     KiUnstackDetachProcess
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall MmDetachSession(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // eax
  bool v13; // zf
  _KLOCK_QUEUE_HANDLE v14; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 1368);
  memset(&v14, 0, sizeof(v14));
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &v14);
  --*(_DWORD *)(v2 + 76);
  if ( (*(_DWORD *)(v2 + 4) & 2) == 0 || *(_DWORD *)(v2 + 76) )
  {
    v2 = 0LL;
  }
  KxReleaseQueuedSpinLock((signed __int64)&v14, v4, v5, v6);
  OldIrql = v14.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v14.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v12 = ~(unsigned __int16)(-1LL << (v14.OldIrql + 1));
      v13 = (v12 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v12;
      if ( v13 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  KiUnstackDetachProcess(a2, 0);
  if ( v2 )
  {
    KeSignalGate(v2 + 80, 1);
  }
  return 0LL;
}
