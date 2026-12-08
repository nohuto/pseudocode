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
  _QWORD *v4; // rax
  __int64 v5; // rcx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0LL;
  CurrentServerSilo = PsGetCurrentServerSilo();
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  v4 = (_QWORD *)qword_140C65AB0;
  while ( v4 )
  {
    if ( a1 > *((_DWORD *)v4 - 32) )
    {
      v4 = (_QWORD *)v4[1];
    }
    else
    {
      if ( a1 >= *((_DWORD *)v4 - 32) )
      {
        break;
      }
      v4 = (_QWORD *)*v4;
    }
  }
  if ( v4 )
  {
    v5 = (__int64)(v4 - 17);
    if ( (!CurrentServerSilo || *(PESILO *)(v5 + 784) == CurrentServerSilo) && *(_DWORD *)(v5 + 8) == a1 )
    {
      v2 = MiSelectSessionAttachProcess(v5);
    }
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
      v11 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v12 = (v11 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v11;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return v2;
}
