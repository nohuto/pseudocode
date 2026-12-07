/*
 * XREFs of PopPowerRequestHandleRequestOverrideQueryResponse
 * Callers:
 *     PopUmpoProcessPowerMessage
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     PopAcquirePowerRequestPushLock
 *     PopPowerRequestEvaluatePendingRequestStatus
 *     PopPowerRequestTableLookupEntry
 *     PopQueueWorkItem
 *     PopReleasePowerRequestPushLock
 */

void __fastcall PopPowerRequestHandleRequestOverrideQueryResponse(int *a1)
{
  __int64 v2; // rdi
  int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  PopAcquirePowerRequestPushLock(1);
  v2 = PopPowerRequestTableLookupEntry(*a1);
  if ( v2 )
  {
    v3 = a1[2];
    KeAcquireInStackQueuedSpinLock(&PopPowerRequestSpinLock, &LockHandle);
    *(_DWORD *)(v2 + 24) = v3;
    PopPowerRequestEvaluatePendingRequestStatus((_BYTE *)v2, 0LL);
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
    PopQueueWorkItem((__int64)&PopPowerRequestUpdateWorkItem, CriticalWorkQueue);
  }
  PopReleasePowerRequestPushLock();
}
