/*
 * XREFs of CcCreatePrivateVolumeCacheMap
 * Callers:
 *     CcAddExternalCacheToVolume
 *     CcInitializeCacheMapInternal
 * Callees:
 *     CcDecrementPrivateVolumeUseCount
 *     CcDeletePrivateVolumeCacheMap
 *     CcFindPrivateVolumeCacheMap
 *     CcInitializePrivateVolumeCacheMap
 *     CcInsertPrivateVolumeCacheMap
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall CcCreatePrivateVolumeCacheMap(__int64 a1, __int64 a2, char **a3)
{
  _QWORD *PrivateVolumeCacheMap; // rax
  PVOID v8; // rsi
  char *PoolWithTag; // rax
  char *v10; // rbx
  PVOID v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 OldIrql; // rdi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v19; // eax
  bool v20; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF
  PVOID P; // [rsp+78h] [rbp+38h] BYREF
  char *v23; // [rsp+88h] [rbp+48h] BYREF

  v23 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a2 )
  {
    PrivateVolumeCacheMap = CcFindPrivateVolumeCacheMap(a1, *(_QWORD *)(*(_QWORD *)(a2 + 512) + 8LL));
    if ( PrivateVolumeCacheMap )
    {
      *(_QWORD *)(a2 + 600) = PrivateVolumeCacheMap;
      return 0LL;
    }
  }
  P = ExAllocatePoolWithTag((POOL_TYPE)1536, 440LL * (unsigned int)CcNumberNumaNodes, 'uNcC');
  v8 = P;
  if ( P )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x680uLL, 'mVcC');
    v10 = PoolWithTag;
    if ( !PoolWithTag )
    {
      v11 = v8;
LABEL_12:
      ExFreePoolWithTag(v11, 'uNcC');
      return 3221225626LL;
    }
    if ( CcInitializePrivateVolumeCacheMap(a1, (__int64)PoolWithTag, (__int64 *)&P, a2) )
    {
      if ( CcInsertPrivateVolumeCacheMap(a1, (__int64)v10, &v23) )
      {
        *a3 = v10;
      }
      else
      {
        *a3 = v23;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
        CcDecrementPrivateVolumeUseCount((__int64)v10);
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v12, v13, v14);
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
            v19 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v20 = (v19 & SchedulerAssist[5]) == 0;
            SchedulerAssist[5] &= v19;
            if ( v20 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
            }
          }
        }
        __writecr8(OldIrql);
        CcDeletePrivateVolumeCacheMap(v10);
      }
      return 0LL;
    }
    CcDeletePrivateVolumeCacheMap(v10);
    v11 = P;
    if ( P )
    {
      goto LABEL_12;
    }
  }
  return 3221225626LL;
}
