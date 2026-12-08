/*
 * XREFs of WmipWriteWnodeToObject
 * Callers:
 *     WmipProcessEvent
 * Callees:
 *     IofCompleteRequest
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memmove
 *     WmipClearIrpObjectList
 *     WmipQueueNotification
 */

__int64 __fastcall WmipWriteWnodeToObject(PRKEVENT Event, unsigned int *Src, char a3)
{
  __int64 v6; // rbx
  unsigned int v7; // edi
  char v8; // bp
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // eax
  bool v14; // zf
  unsigned int v15; // esi
  _DWORD *v16; // rcx
  _KLOCK_QUEUE_HANDLE v18[2]; // [rsp+20h] [rbp-38h] BYREF

  memset(v18, 0, 24);
  KeAcquireInStackQueuedSpinLock(&WmipCancelSpinLock, v18);
  v6 = *(_QWORD *)&Event[3].Header.Lock;
  v7 = 0;
  if ( v6 )
  {
    WmipClearIrpObjectList(*(_QWORD *)&Event[3].Header.Lock);
    v6 &= -(__int64)(_InterlockedExchange64((volatile __int64 *)(v6 + 104), 0LL) != 0);
  }
  KxReleaseQueuedSpinLock((signed __int64)v18);
  v8 = 1;
  OldIrql = v18[0].OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v18[0].OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v13 = ~(unsigned __int16)(-1LL << (v18[0].OldIrql + 1));
      v14 = (v13 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( !v6 )
  {
    return (unsigned int)WmipQueueNotification(
                           Event,
                           (char **)((char *)&Event[5].Header.WaitListHead
                                   + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFE0uLL)),
                           Src);
  }
  v15 = *Src;
  v16 = *(_DWORD **)(v6 + 24);
  if ( *Src <= *(_DWORD *)(*(_QWORD *)(v6 + 184) + 8LL) )
  {
    memmove(v16, Src, *Src);
    v8 = 0;
  }
  else
  {
    v16[12] = v15;
    *v16 = 56;
    v15 = 56;
    v16[11] = 32;
  }
  *(_QWORD *)(v6 + 56) = v15;
  *(_DWORD *)(v6 + 48) = 0;
  IofCompleteRequest((PIRP)v6, 0);
  if ( v8 )
  {
    return (unsigned int)WmipQueueNotification(
                           Event,
                           (char **)((char *)&Event[5].Header.WaitListHead
                                   + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFE0uLL)),
                           Src);
  }
  return v7;
}
