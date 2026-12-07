/*
 * XREFs of PopPowerRequestRevokeRequests
 * Callers:
 *     PopPowerRequestHandleExecutionEnablementUpdate
 *     PopPowerRequestNotifyTtmSessionUninitialized
 *     PopPowerRequestRevokeRequestsForSleep
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     PopPowerRequestEvaluatePendingRequestStatus
 *     PopQueueWorkItem
 */

__int64 __fastcall PopPowerRequestRevokeRequests(int a1, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // r9
  __int64 v6; // r8
  PVOID *i; // rbx
  __int64 result; // rax
  unsigned __int64 OldIrql; // rbx
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v12; // zf
  _KLOCK_QUEUE_HANDLE v13; // [rsp+20h] [rbp-28h] BYREF

  memset(&v13, 0, sizeof(v13));
  KeAcquireInStackQueuedSpinLock(&PopPowerRequestSpinLock, &v13);
  if ( a2 )
  {
    goto LABEL_4;
  }
  v6 = (unsigned int)PopPowerRequestGlobalOverrideMask;
  a1 &= ~PopPowerRequestGlobalOverrideMask;
  if ( a1 )
  {
    PopPowerRequestGlobalOverrideMask |= a1;
LABEL_4:
    for ( i = (PVOID *)PopPowerRequestObjectList; ; i = (PVOID *)*i )
    {
      if ( i == &PopPowerRequestObjectList )
      {
        PopQueueWorkItem((__int64)&PopPowerRequestUpdateWorkItem, CriticalWorkQueue);
        break;
      }
      if ( a2 )
      {
        if ( (a1 & *((_DWORD *)i + 7)) == a1 )
        {
          continue;
        }
        *((_DWORD *)i + 7) |= a1;
      }
      PopPowerRequestEvaluatePendingRequestStatus(i, 0LL);
    }
  }
  result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&v13, v4, v6, v5);
  OldIrql = v13.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && v13.OldIrql <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << (v13.OldIrql + 1));
      v12 = ((unsigned int)result & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= result;
      if ( v12 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return result;
}
