/*
 * XREFs of IoWMIWriteEvent
 * Callers:
 *     PpmFireWmiEvent
 *     PpmWmiFireIdleAccountingEvent
 * Callees:
 *     EtwTraceEvent
 *     ExAllocatePool2
 *     ExInterlockedInsertTailList
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     WmipDoFindRegEntryByProviderId
 */

NTSTATUS __stdcall IoWMIWriteEvent(PVOID WnodeEventItem)
{
  NTSTATUS v1; // edi
  int v3; // ebx
  _LIST_ENTRY *Pool2; // rbp
  int v5; // ebx
  unsigned __int64 v6; // r14
  _DWORD *RegEntryByProviderId; // rax
  struct _LIST_ENTRY *v8; // rbx
  NTSTATUS result; // eax
  int v10; // eax
  int v11; // ebx
  unsigned __int16 v12; // cx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf

  v1 = 0;
  if ( !WmipServiceDeviceObject )
  {
    return STATUS_UNSUCCESSFUL;
  }
  v3 = *((_DWORD *)WnodeEventItem + 11);
  if ( (v3 & 0x60000) != 0 )
  {
    v10 = *(_DWORD *)WnodeEventItem;
    v11 = v3 & 0x20000;
    v12 = *((_WORD *)WnodeEventItem + 4);
    if ( (unsigned int)v10 < 0x30 )
    {
      return STATUS_BUFFER_TOO_SMALL;
    }
    if ( v11 )
    {
      if ( (unsigned int)v10 <= 0xFFFF )
      {
        goto LABEL_16;
      }
    }
    else if ( v10 >= 0 )
    {
LABEL_16:
      result = EtwTraceEvent(v12, (unsigned __int16 *)WnodeEventItem, 0x30u, -1072431104, 0);
      if ( v11 )
      {
        return result;
      }
      goto LABEL_3;
    }
    return STATUS_BUFFER_OVERFLOW;
  }
LABEL_3:
  Pool2 = (_LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'wimW');
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  v5 = *((_DWORD *)WnodeEventItem + 1);
  v6 = KeAcquireSpinLockRaiseToDpc(&WmipRegistrationSpinLock);
  RegEntryByProviderId = WmipDoFindRegEntryByProviderId(v5);
  v8 = (struct _LIST_ENTRY *)RegEntryByProviderId;
  if ( RegEntryByProviderId )
  {
    _InterlockedIncrement(RegEntryByProviderId + 12);
  }
  KxReleaseSpinLock((volatile signed __int64 *)&WmipRegistrationSpinLock);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v6 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
      v17 = (v16 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v16;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(v6);
  *((_DWORD *)WnodeEventItem + 10) = *((_DWORD *)WnodeEventItem + 2);
  Pool2[1].Flink = v8;
  Pool2[1].Blink = (struct _LIST_ENTRY *)WnodeEventItem;
  ExInterlockedInsertTailList(&WmipNPEvent, Pool2, &WmipNPNotificationSpinlock);
  if ( _InterlockedIncrement(&WmipEventWorkItems) == 1 )
  {
    ExQueueWorkItem(&WmipEventWorkQueueItem, DelayedWorkQueue);
  }
  return v1;
}
