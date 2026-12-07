/*
 * XREFs of MmSessionSetUnloadAddress
 * Callers:
 *     ExpInitializeSessionDriver
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall MmSessionSetUnloadAddress(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v2; // rbx
  unsigned __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v11; // eax
  bool v12; // zf
  _KLOCK_QUEUE_HANDLE v13; // [rsp+20h] [rbp-28h] BYREF

  memset(&v13, 0, sizeof(v13));
  CurrentThread = KeGetCurrentThread();
  v2 = *(_QWORD *)(a1 + 104);
  if ( !v2 )
  {
    v2 = 1LL;
  }
  v3 = CurrentThread->ApcState.Process[1].Affinity.StaticBitmap[25];
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &v13);
  if ( !*(_QWORD *)(v3 + 608) )
  {
    *(_QWORD *)(v3 + 608) = v2;
  }
  KxReleaseQueuedSpinLock((signed __int64)&v13, v4, v5, v6);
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
