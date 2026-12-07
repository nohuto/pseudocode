/*
 * XREFs of CcPostPVCMForDeleteToPartition
 * Callers:
 *     CcDeleteSharedCacheMap
 *     CcForEachPrivateVolumeCacheMap
 * Callees:
 *     ExQueueWorkItemToPartition
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall CcPostPVCMForDeleteToPartition(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rdi
  _QWORD *v5; // rbx
  _QWORD *v8; // rcx
  _QWORD *v9; // rdx
  _QWORD *v10; // rcx
  __int64 result; // rax
  __int64 v12; // rax
  unsigned __int64 OldIrql; // rsi
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v16; // zf
  _KLOCK_QUEUE_HANDLE v17; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 32);
  v5 = 0LL;
  memset(&v17, 0, sizeof(v17));
  if ( !a2 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 768), &v17);
  }
  v8 = *(_QWORD **)(v4 + 88);
  v9 = (_QWORD *)(a1 + 576);
  if ( *v8 != v4 + 80 )
  {
    goto LABEL_21;
  }
  *(_QWORD *)(a1 + 584) = v8;
  *v9 = v4 + 80;
  *v8 = v9;
  v10 = (_QWORD *)(v4 + 96);
  *(_QWORD *)(v4 + 88) = v9;
  *(_DWORD *)(a1 + 1600) |= 4u;
  result = *(_QWORD *)(v4 + 96);
  if ( result == v4 + 96 )
  {
    goto LABEL_8;
  }
  v5 = *(_QWORD **)(v4 + 96);
  v12 = *(_QWORD *)result;
  if ( (_QWORD *)v5[1] != v10 || *(_QWORD **)(v12 + 8) != v5 )
  {
LABEL_21:
    __fastfail(3u);
  }
  *v10 = v12;
  *(_QWORD *)(v12 + 8) = v10;
  result = _InterlockedIncrement64((volatile signed __int64 *)(v4 + 1296));
  if ( result <= 1 )
  {
    __fastfail(0xEu);
  }
LABEL_8:
  if ( !a2 )
  {
    result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&v17, (__int64)v9, a3, a4);
    OldIrql = v17.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      result = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && (unsigned __int8)result <= 0xFu
        && v17.OldIrql <= 0xFu
        && (unsigned __int8)result >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        result = ~(unsigned __int16)(-1LL << (v17.OldIrql + 1));
        v16 = ((unsigned int)result & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= result;
        if ( v16 )
        {
          result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
  if ( v5 )
  {
    *v5 = 0LL;
    return ExQueueWorkItemToPartition(v5, 0, 0xFFFFFFFF, *(_QWORD *)(v4 + 8));
  }
  return result;
}
