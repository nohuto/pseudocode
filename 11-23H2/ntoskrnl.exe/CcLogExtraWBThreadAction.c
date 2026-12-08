/*
 * XREFs of CcLogExtraWBThreadAction
 * Callers:
 *     CcWorkerThread
 * Callees:
 *     CcPerfLogExtraWBThreadAction
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall CcLogExtraWBThreadAction(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // r14
  __int64 v7; // r15
  int v8; // r12d
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rbx
  _DWORD *SchedulerAssist; // r11
  int v13; // eax
  bool v14; // zf
  _KLOCK_QUEUE_HANDLE v15; // [rsp+30h] [rbp-38h] BYREF

  memset(&v15, 0, sizeof(v15));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &v15);
  v6 = *(_QWORD *)(a1 + 1056);
  v7 = *(_QWORD *)(a1 + 1080);
  v8 = *(_DWORD *)(a2 + 152);
  KxReleaseQueuedSpinLock((signed __int64)&v15);
  OldIrql = v15.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v15.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v13 = ~(unsigned __int16)(-1LL << (v15.OldIrql + 1));
      v14 = (v13 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  CcPerfLogExtraWBThreadAction(a3, v8, v6, v7, *(_QWORD *)(**(_QWORD **)(a1 + 8) + 17216LL));
}
