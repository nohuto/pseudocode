/*
 * XREFs of CcAdjustWriteBehindThreadPoolIfNeeded
 * Callers:
 *     CcCanIWrite
 *     CcChargeDirtyPagesInternal
 *     CcQueueLazyWriteScanThread
 *     CcSetDirtyInMask
 *     CcUninitializeCacheMap
 * Callees:
 *     CcAdjustWriteBehindThreadPool
 *     CcBoostLowPriorityWorkerThread
 *     CcGetCurrentNumaNode
 *     CcIsWriteBehindThreadpoolAtLowPriority
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

signed __int32 __fastcall CcAdjustWriteBehindThreadPoolIfNeeded(__int64 a1, char a2)
{
  signed __int32 result; // eax
  char v3; // si
  __int64 v6; // rcx
  __int64 CurrentNumaNode; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rcx
  __int64 v12; // rcx
  unsigned __int64 OldIrql; // rdi
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v16; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  result = 0;
  v3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (_BYTE)dword_140D1D1EC || (unsigned int)CcNumberNumaNodes > 1 || CcEnablePerVolumeLazyWriter )
  {
    return result;
  }
  CurrentNumaNode = CcGetCurrentNumaNode(a1, 0LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 832), &LockHandle);
  if ( *(_DWORD *)(a1 + 872) )
  {
    if ( !CcIsWriteBehindThreadpoolAtLowPriority(a1) )
    {
      goto LABEL_17;
    }
    v3 = 1;
    v8 = 0LL;
    goto LABEL_14;
  }
  if ( *(_QWORD *)(a1 + 1056) > 0x2000uLL || a2 )
  {
    if ( CcIsWriteBehindThreadpoolAtLowPriority(a1) )
    {
      CcAdjustWriteBehindThreadPool(v12, 0LL);
      v3 = 1;
    }
    goto LABEL_17;
  }
  if ( !*(_DWORD *)(CurrentNumaNode + 188)
    && !*(_DWORD *)(CurrentNumaNode + 176)
    && *(_QWORD *)(CurrentNumaNode + 104) == CurrentNumaNode + 104
    && *(_QWORD *)(CurrentNumaNode + 120) == CurrentNumaNode + 120 )
  {
    LOBYTE(v8) = 1;
    v11 = a1;
LABEL_14:
    CcAdjustWriteBehindThreadPool(v11, v8);
  }
LABEL_17:
  result = (unsigned int)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v8, v9, v10);
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v16 = (result & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= result;
      if ( v16 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  if ( v3 )
  {
    result = KeGetCurrentIrql();
    if ( (unsigned __int8)result < 2u )
    {
      return CcBoostLowPriorityWorkerThread(a1, 0LL);
    }
  }
  return result;
}
