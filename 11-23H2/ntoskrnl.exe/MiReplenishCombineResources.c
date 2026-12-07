/*
 * XREFs of MiReplenishCombineResources
 * Callers:
 *     MiSharePages
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     MiGetSlabPage
 */

__int64 __fastcall MiReplenishCombineResources(__int64 a1)
{
  _QWORD *v1; // r14
  __int64 result; // rax
  __int64 *v4; // r9
  __int64 SlabPage; // rax
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  _QWORD *v10; // rax
  __int64 *v11; // rcx
  __int64 v12; // rcx
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v17; // eax
  bool v18; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD **)a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_QWORD *)(a1 + 296) )
  {
    v6 = 0LL;
    KeAcquireInStackQueuedSpinLock(v1 + 11, &LockHandle);
    v10 = v1 + 9;
    v11 = (__int64 *)v1[9];
    if ( v11 != v1 + 9 )
    {
      v6 = v1[9];
      v12 = *v11;
      if ( *(_QWORD **)(v6 + 8) != v10 || *(_QWORD *)(v12 + 8) != v6 )
      {
        __fastfail(3u);
      }
      *v10 = v12;
      *(_QWORD *)(v12 + 8) = v10;
      ++*(_DWORD *)((v6 & 0xFFFFFFFFFFFFF000uLL) + 8);
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v7, v8, v9);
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
        v17 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v18 = (v17 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v17;
        if ( v18 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( !v6 )
    {
      return 3221226029LL;
    }
    *(_QWORD *)(a1 + 296) = v6;
  }
  if ( *(_QWORD *)(a1 + 304) )
  {
    return 0LL;
  }
  v4 = (__int64 *)(a1 + 312);
  if ( *(_QWORD *)(a1 + 312) )
  {
    v4 = 0LL;
  }
  SlabPage = MiGetSlabPage(
               *v1,
               5u,
               *(_DWORD *)(a1 + 332) | (unsigned int)_InterlockedExchangeAdd(
                                                       *(volatile signed __int32 **)(a1 + 320),
                                                       1u) & *(_DWORD *)(a1 + 328),
               5,
               v4,
               0);
  if ( SlabPage != -1 )
  {
    *(_QWORD *)(a1 + 304) = 48 * SlabPage - 0x220000000000LL;
    return 0LL;
  }
  result = 3221226029LL;
  if ( *(_QWORD *)(a1 + 312) <= 1uLL )
  {
    return 3221225626LL;
  }
  return result;
}
