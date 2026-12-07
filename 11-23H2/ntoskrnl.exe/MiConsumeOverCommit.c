/*
 * XREFs of MiConsumeOverCommit
 * Callers:
 *     MiChargeCommit
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall MiConsumeOverCommit(KSPIN_LOCK *a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r9
  KSPIN_LOCK v9; // rax
  unsigned __int64 v10; // r8
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rax
  _DWORD *SchedulerAssist; // r9
  int v15; // edx
  bool v16; // zf
  _KLOCK_QUEUE_HANDLE v18; // [rsp+20h] [rbp-28h] BYREF

  memset(&v18, 0, sizeof(v18));
  v6 = 0;
  KeAcquireInStackQueuedSpinLock(a1 + 2053, &v18);
  v9 = a1[2197];
  v10 = v9 + a2;
  if ( v9 + a2 <= v9 || v10 + a3 < v10 || v10 + a3 > a1[2227] )
  {
    a1[2055] += a2;
    v6 = 1;
  }
  KxReleaseQueuedSpinLock((signed __int64)&v18, v7, v10, v8);
  OldIrql = v18.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu && v18.OldIrql <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v15 = ~(unsigned __int16)(-1LL << (v18.OldIrql + 1));
      v16 = (v15 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v15;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return v6;
}
