/*
 * XREFs of MiGetPrivatePageCount
 * Callers:
 *     MiAllocateCrcList
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

unsigned __int64 __fastcall MiGetPrivatePageCount(__int64 a1)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // r9
  _QWORD **v5; // rbx
  _QWORD *v6; // r8
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  bool v9; // cc
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // rax
  _DWORD *SchedulerAssist; // r9
  int v15; // edx
  bool v16; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  v5 = (_QWORD **)(a1 + 16928);
  v6 = *v5;
  while ( v6 != v5 )
  {
    v7 = v6[14];
    v3 = v2;
    v6 = (_QWORD *)*v6;
    v8 = v2 + v7;
    v9 = v8 <= v2;
    v2 = v8;
    if ( v9 )
    {
      v2 = v3;
    }
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v3, (__int64)v6, v4);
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
      v15 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v16 = (v15 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v15;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return v2;
}
