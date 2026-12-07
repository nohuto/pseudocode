/*
 * XREFs of CcAsyncLazywriteWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     CcAsyncLazywriteWorker
 *     CcAsyncLazywriteWorkerMulti
 *     CcDereferencePartition
 *     CcNotifyWriteBehindVolume
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall CcAsyncLazywriteWorkerThread(__int64 a1)
{
  __int64 v1; // rsi
  __int64 result; // rax
  bool v3; // zf
  __int64 v4; // r15
  __int64 v5; // rdi
  __int64 v7; // r14
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 *v11; // rax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned __int64 v20; // rbx
  unsigned __int8 v21; // al
  struct _KPRCB *v22; // r10
  _DWORD *v23; // r9
  int v24; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v26; // [rsp+38h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 72);
  result = 0LL;
  v3 = *(_DWORD *)(a1 + 32) == 7;
  v4 = *(_QWORD *)(a1 + 56);
  v5 = *(_QWORD *)(a1 + 64);
  v7 = v1 + 288;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v26, 0, sizeof(v26));
  if ( v3 )
  {
    *(_DWORD *)(v1 + 4LL * *(unsigned int *)(a1 + 40) + 352) = 0;
    if ( (*(_DWORD *)(v5 + 1600) & 2) != 0 )
    {
      CcAsyncLazywriteWorkerMulti(a1);
    }
    else
    {
      CcAsyncLazywriteWorker(a1);
    }
    *(_DWORD *)(v1 + 4LL * *(unsigned int *)(a1 + 40) + 352) = -1;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 832), &LockHandle);
    v11 = *(__int64 **)(v1 + 296);
    if ( *v11 != v7 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)a1 = v7;
    *(_QWORD *)(a1 + 8) = v11;
    *v11 = a1;
    *(_QWORD *)(v1 + 296) = a1;
    --*(_DWORD *)(v1 + 304);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v8, v9, v10);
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
        v16 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v3 = (v16 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v16;
        if ( v3 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( *(_DWORD *)(v1 + 304) <= 1u
      && *(_QWORD *)(v5 + 992) >= (unsigned __int64)*(unsigned int *)(v5 + 1040)
      && *(__int64 *)&SharedUserData.SystemTime.LowPart >= *(_QWORD *)(v5 + 1584) + 5000000LL )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 768), &v26);
      CcNotifyWriteBehindVolume(v5, 32);
      KxReleaseQueuedSpinLock((signed __int64)&v26, v17, v18, v19);
      v20 = v26.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v21 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && v26.OldIrql <= 0xFu && v21 >= 2u )
        {
          v22 = KeGetCurrentPrcb();
          v23 = v22->SchedulerAssist;
          v24 = ~(unsigned __int16)(-1LL << (v26.OldIrql + 1));
          v3 = (v24 & v23[5]) == 0;
          v23[5] &= v24;
          if ( v3 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v22);
          }
        }
      }
      __writecr8(v20);
    }
    CcDereferencePartition(v4);
    result = _InterlockedDecrement64((volatile signed __int64 *)(v5 + 8));
    if ( result <= -1 )
    {
      __fastfail(0xEu);
    }
  }
  return result;
}
