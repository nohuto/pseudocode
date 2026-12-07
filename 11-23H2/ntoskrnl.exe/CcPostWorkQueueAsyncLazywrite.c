/*
 * XREFs of CcPostWorkQueueAsyncLazywrite
 * Callers:
 *     CcLazyWriteScanVolume
 *     CcQueueAsyncLazywriteCompletion
 * Callees:
 *     CcPerfLogWorkItemEnqueue
 *     CcReferencePartitionAndPrivateVolumeCacheMap
 *     ExQueueWorkItemToPartition
 *     KeAcquireInStackQueuedSpinLock
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall CcPostWorkQueueAsyncLazywrite(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  __int64 v3; // rsi
  _QWORD *v4; // rdi
  __int64 v5; // r14
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 *v12; // rcx
  _QWORD *v13; // rax
  __int64 *v14; // rcx
  __int64 v15; // rcx
  __int64 *v16; // rax
  _QWORD *v17; // rax
  __int64 *v18; // rcx
  __int64 v19; // rcx
  unsigned __int8 OldIrql; // bl
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v24; // eax
  bool v25; // zf
  __int64 result; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 136);
  v3 = *(_QWORD *)(a1 + 152);
  v4 = 0LL;
  v5 = *(_QWORD *)(a1 + 144);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
  {
    CcPerfLogWorkItemEnqueue(a2, a1, 0, 1);
  }
  v8 = *(_DWORD *)(a1 + 128);
  if ( v8 == 7 || v8 == 4 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 832), &LockHandle);
    v16 = *(__int64 **)(a2 + 8);
    if ( *v16 != a2 )
    {
      goto LABEL_28;
    }
    *(_QWORD *)a1 = a2;
    *(_QWORD *)(a1 + 8) = v16;
    *v16 = a1;
    *(_QWORD *)(a2 + 8) = a1;
    if ( !*(_BYTE *)(v3 + 196) )
    {
      v17 = (_QWORD *)(v3 + 288);
      v18 = *(__int64 **)(v3 + 288);
      if ( v18 != (__int64 *)(v3 + 288) )
      {
        v4 = *(_QWORD **)(v3 + 288);
        v19 = *v18;
        if ( (_QWORD *)v4[1] != v17 || *(_QWORD **)(v19 + 8) != v4 )
        {
          goto LABEL_28;
        }
        *v17 = v19;
        *(_QWORD *)(v19 + 8) = v17;
        ++*(_DWORD *)(v3 + 304);
        CcReferencePartitionAndPrivateVolumeCacheMap(v2, v5);
      }
    }
    if ( (*(_DWORD *)(v5 + 1600) & 2) != 0 )
    {
      KeSetEvent((PRKEVENT)(v3 + 328), 0, 0);
    }
  }
  else
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 832), &LockHandle);
    v12 = *(__int64 **)(v3 + 432);
    if ( *v12 != v3 + 424 )
    {
      goto LABEL_28;
    }
    *(_QWORD *)a1 = v3 + 424;
    *(_QWORD *)(a1 + 8) = v12;
    *v12 = a1;
    *(_QWORD *)(v3 + 432) = a1;
    v13 = (_QWORD *)(v3 + 400);
    v14 = *(__int64 **)(v3 + 400);
    if ( v14 != (__int64 *)(v3 + 400) )
    {
      v4 = *(_QWORD **)(v3 + 400);
      v15 = *v14;
      if ( (_QWORD *)v4[1] == v13 && *(_QWORD **)(v15 + 8) == v4 )
      {
        *v13 = v15;
        *(_QWORD *)(v15 + 8) = v13;
        ++*(_DWORD *)(v3 + 416);
        CcReferencePartitionAndPrivateVolumeCacheMap(v2, v5);
        goto LABEL_18;
      }
LABEL_28:
      __fastfail(3u);
    }
  }
LABEL_18:
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v9, v10, v11);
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
      v24 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v25 = (v24 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v24;
      if ( v25 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  result = OldIrql;
  __writecr8(OldIrql);
  if ( v4 )
  {
    *v4 = 0LL;
    return ExQueueWorkItemToPartition(v4, 0, *(_DWORD *)(v3 + 24), *(_QWORD *)(v2 + 8));
  }
  return result;
}
