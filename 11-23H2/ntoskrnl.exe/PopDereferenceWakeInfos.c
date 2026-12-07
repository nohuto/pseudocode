/*
 * XREFs of PopDereferenceWakeInfos
 * Callers:
 *     PopGetWakeSource
 * Callees:
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     PopWakeInfoDereference
 */

void __fastcall PopDereferenceWakeInfos(unsigned int a1, __int64 *a2)
{
  __int64 v2; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 *v7; // rbx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // eax
  bool v13; // zf
  _KLOCK_QUEUE_HANDLE v14; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1;
  memset(&v14, 0, sizeof(v14));
  KeAcquireInStackQueuedSpinLock(&PopWakeSourceLock, &v14);
  if ( (_DWORD)v2 )
  {
    v7 = a2;
    do
    {
      PopWakeInfoDereference(*v7++);
      --v2;
    }
    while ( v2 );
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
  ExFreePoolWithTag(a2, ' meM');
}
