/*
 * XREFs of CcRepostToSynchronousLazywriter
 * Callers:
 *     CcAsyncLazywriteWorker
 *     CcAsyncLazywriteWorkerMulti
 * Callees:
 *     CcPostWorkQueue
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall CcRepostToSynchronousLazywriter(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdi
  __int64 *v5; // rcx
  __int64 v6; // rdx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf
  _KLOCK_QUEUE_HANDLE v13; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 152);
  v2 = a1;
  v3 = *(_QWORD *)(a1 + 136);
  memset(&v13, 0, sizeof(v13));
  v4 = *(_QWORD *)(v2 + 24);
  *(_QWORD *)(v2 + 16) = v4;
  *(_DWORD *)(v2 + 128) = 2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 768), &v13);
  if ( (*(_DWORD *)(v4 + 152) & 0x10000) != 0 )
  {
    v5 = (__int64 *)v2;
    v6 = 72LL;
    v2 |= 1uLL;
  }
  else
  {
    if ( *(_DWORD *)(v4 + 4) || (v6 = 120LL, *(_DWORD *)(v4 + 112)) )
    {
      v6 = 104LL;
    }
    v5 = (__int64 *)v2;
  }
  *(_QWORD *)(v4 + 504) = v2;
  CcPostWorkQueue(v5, v1 + v6);
  KxReleaseQueuedSpinLock((signed __int64)&v13);
  OldIrql = v13.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v13.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v11 = ~(unsigned __int16)(-1LL << (v13.OldIrql + 1));
      v12 = (v11 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v11;
      if ( v12 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
}
