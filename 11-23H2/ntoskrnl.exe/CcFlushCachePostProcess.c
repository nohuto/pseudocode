/*
 * XREFs of CcFlushCachePostProcess
 * Callers:
 *     CcFlushCachePriv
 *     CcQueueAsyncLazywriteCompletion
 *     CcWriteBehindAsync
 * Callees:
 *     CcDecrementOpenCount
 *     CcPostDeferredWrites
 *     CcUpdateLazyWriterPerf
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall CcFlushCachePostProcess(__int64 a1)
{
  __int64 v1; // rbp
  __int64 v2; // rsi
  __int64 v4; // rdi
  char v5; // r15
  int *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int64 OldIrql; // rdi
  __int64 result; // rax
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // eax
  bool v16; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v1 = *(_QWORD *)a1;
  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_BYTE *)(a1 + 132);
  v6 = *(int **)(a1 + 112);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_DWORD *)(a1 + 52) && **(_QWORD **)(a1 + 176) != *(_QWORD *)(a1 + 176) )
  {
    CcPostDeferredWrites(v1, v2);
  }
  if ( *(_QWORD *)(a1 + 232) )
  {
    CcUpdateLazyWriterPerf(v2, (_QWORD *)(a1 + 224), (_QWORD *)(a1 + 232), *(_DWORD *)(a1 + 240));
  }
  if ( v4 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v1 + 768), &LockHandle);
    CcDecrementOpenCount(v4);
    if ( !v5 )
    {
      --*(_DWORD *)(v4 + 524);
    }
    if ( *(_BYTE *)(a1 + 138) && *v6 >= 0 && *(int *)(a1 + 128) >= 0 && (*(_DWORD *)(v4 + 112) || *(_DWORD *)(v4 + 524)) )
    {
      *(_DWORD *)(a1 + 128) = -1073741740;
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
        v15 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v16 = (v15 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v15;
        if ( v16 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
  result = *(unsigned int *)(a1 + 128);
  if ( (int)result < 0 )
  {
    *v6 = result;
  }
  return result;
}
