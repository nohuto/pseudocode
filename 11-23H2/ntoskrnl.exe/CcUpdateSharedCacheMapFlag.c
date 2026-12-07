/*
 * XREFs of CcUpdateSharedCacheMapFlag
 * Callers:
 *     CcApplyLowIoPriorityToThread
 *     CcBoostLowPriorityWorkerThread
 *     CcCopyReadEx
 *     CcMapAndCopyFromCache
 *     CcMdlRead
 *     CcPurgeAndClearCacheSection
 *     CcUnmapVacb
 *     CcUpdateReadHistory
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall CcUpdateSharedCacheMapFlag(__int64 a1, int a2, char a3)
{
  __int64 v4; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 result; // rax
  unsigned __int64 OldIrql; // rbx
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v14; // zf
  _KLOCK_QUEUE_HANDLE v15; // [rsp+20h] [rbp-28h] BYREF

  v4 = *(_QWORD *)(a1 + 536);
  memset(&v15, 0, sizeof(v15));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 768), &v15);
  if ( a3 )
  {
    *(_DWORD *)(a1 + 152) |= a2;
  }
  else
  {
    *(_DWORD *)(a1 + 152) &= ~a2;
  }
  result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&v15, v7, v8, v9);
  OldIrql = v15.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && v15.OldIrql <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << (v15.OldIrql + 1));
      v14 = ((unsigned int)result & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= result;
      if ( v14 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return result;
}
