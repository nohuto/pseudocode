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
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rbx
  unsigned int v10; // edi
  char v11; // bp
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf
  unsigned int v18; // esi
  _DWORD *v19; // rcx
  _KLOCK_QUEUE_HANDLE v21[2]; // [rsp+20h] [rbp-38h] BYREF

  memset(v21, 0, 24);
  KeAcquireInStackQueuedSpinLock(&WmipCancelSpinLock, v21);
  v9 = *(_QWORD *)&Event[3].Header.Lock;
  v10 = 0;
  if ( v9 )
  {
    WmipClearIrpObjectList(*(_QWORD *)&Event[3].Header.Lock);
    v9 &= -(__int64)(_InterlockedExchange64((volatile __int64 *)(v9 + 104), 0LL) != 0);
  }
  KxReleaseQueuedSpinLock((signed __int64)v21, v6, v7, v8);
  v11 = 1;
  OldIrql = v21[0].OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v21[0].OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v16 = ~(unsigned __int16)(-1LL << (v21[0].OldIrql + 1));
      v17 = (v16 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v16;
      if ( v17 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( !v9 )
  {
    return (unsigned int)WmipQueueNotification(
                           Event,
                           (char **)((char *)&Event[5].Header.WaitListHead
                                   + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFE0uLL)),
                           Src);
  }
  v18 = *Src;
  v19 = *(_DWORD **)(v9 + 24);
  if ( *Src <= *(_DWORD *)(*(_QWORD *)(v9 + 184) + 8LL) )
  {
    memmove(v19, Src, *Src);
    v11 = 0;
  }
  else
  {
    v19[12] = v18;
    *v19 = 56;
    v18 = 56;
    v19[11] = 32;
  }
  *(_QWORD *)(v9 + 56) = v18;
  *(_DWORD *)(v9 + 48) = 0;
  IofCompleteRequest((PIRP)v9, 0);
  if ( v11 )
  {
    return (unsigned int)WmipQueueNotification(
                           Event,
                           (char **)((char *)&Event[5].Header.WaitListHead
                                   + (-(__int64)(a3 != 0) & 0xFFFFFFFFFFFFFFE0uLL)),
                           Src);
  }
  return v10;
}
