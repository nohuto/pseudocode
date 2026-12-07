/*
 * XREFs of MiInsertNewCombineBlocks
 * Callers:
 *     MiAllocateCombineBlock
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memset
 *     MiLockPagedRange
 */

_QWORD *__fastcall MiInsertNewCombineBlocks(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rbx
  int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 *v8; // rax
  __int64 v9; // rcx
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // eax
  bool v16; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = (_QWORD *)a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !(unsigned int)MiLockPagedRange(a2, 0xF78uLL) )
  {
    return 0LL;
  }
  memset(v2, 0, 0xF78uLL);
  v4 = 54;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 88), &LockHandle);
  v8 = (__int64 *)(a1 + 72);
  do
  {
    v9 = *v8;
    if ( *(__int64 **)(*v8 + 8) != v8 )
    {
      __fastfail(3u);
    }
    *v2 = v9;
    v2[1] = v8;
    *(_QWORD *)(v9 + 8) = v2;
    *v8 = (__int64)v2;
    v2 += 9;
    --v4;
  }
  while ( v4 );
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v5, v6, v7);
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
