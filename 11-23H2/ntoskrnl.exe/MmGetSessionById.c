/*
 * XREFs of MmGetSessionById
 * Callers:
 *     CmFcpChangeSubscriptionWrapper
 *     CmFcpFeatureUsageProviderSubscriptionWrapper
 *     EtwpEnableGuid
 *     EtwpSendDataBlock
 *     ExCallSessionCallBack
 *     ExpWnfCaptureScopeInstanceId
 *     MiTrimSharedPageFromViews
 *     MmGetSessionObjectById
 *     PiUEventBroadcastEventWorker
 *     PiUEventBroadcastHardwareProfilesChangedEvent
 *     PiUEventBroadcastPortsChangedEvent
 *     PnpNotifyDriverCallback
 *     PopPowerButtonWorkCallback
 *     PopWatchdogWorker
 *     PsGetSiloBySessionId
 *     PspAttachSession
 *     PspChangeProcessExecutionState
 *     TtmpSessionWorker
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiSelectSessionAttachProcess
 *     PsGetCurrentServerSilo
 */

_QWORD *__fastcall MmGetSessionById(unsigned int a1)
{
  _QWORD *v2; // rsi
  PESILO CurrentServerSilo; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  _QWORD *v7; // rax
  __int64 v8; // rcx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v14; // eax
  bool v15; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0LL;
  CurrentServerSilo = PsGetCurrentServerSilo();
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  v7 = (_QWORD *)qword_140C65AB0;
  while ( v7 )
  {
    if ( a1 > *((_DWORD *)v7 - 32) )
    {
      v7 = (_QWORD *)v7[1];
    }
    else
    {
      if ( a1 >= *((_DWORD *)v7 - 32) )
      {
        break;
      }
      v7 = (_QWORD *)*v7;
    }
  }
  if ( v7 )
  {
    v8 = (__int64)(v7 - 17);
    if ( (!CurrentServerSilo || *(PESILO *)(v8 + 784) == CurrentServerSilo) && *(_DWORD *)(v8 + 8) == a1 )
    {
      v2 = MiSelectSessionAttachProcess(v8);
    }
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v4, v5, v6);
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v14 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v15 = (v14 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v14;
      if ( v15 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return v2;
}
