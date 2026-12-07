/*
 * XREFs of CcChangeBackingFileObject
 * Callers:
 *     FsRtlChangeBackingFileObject
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObFastReplaceObject
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall CcChangeBackingFileObject(_QWORD *a1, _QWORD *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // edi
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // eax
  bool v13; // zf
  __int64 v14; // rcx
  unsigned __int64 v15; // rsi
  unsigned __int8 v16; // al
  struct _KPRCB *v17; // r10
  _DWORD *v18; // r9
  int v19; // eax
  volatile __int64 *v20; // rcx
  _QWORD *v21; // rsi
  unsigned __int64 v22; // rsi
  unsigned __int8 v23; // cl
  struct _KPRCB *v24; // r10
  _DWORD *v25; // r9
  int v26; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned __int64 v31; // r14
  unsigned __int8 v32; // al
  struct _KPRCB *v33; // r10
  _DWORD *v34; // r9
  int v35; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  ExAcquirePushLockExclusiveEx(&CcChangeSharedCacheMapFileLock, 0);
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  v7 = 0;
  if ( a1 && a1[5] != a2[5] )
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v4, v5, v6);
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
        v12 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v13 = (v12 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v12;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock);
    }
    v7 = -1073741584;
LABEL_36:
    KeAbPostRelease((ULONG_PTR)&CcChangeSharedCacheMapFileLock);
    return v7;
  }
  v14 = *(_QWORD *)(a2[5] + 8LL);
  if ( !v14 )
  {
    goto LABEL_27;
  }
  if ( (*(_DWORD *)(v14 + 152) & 0x100000) != 0 )
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v4, v5, v6);
    v15 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v16 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= 0xFu && LockHandle.OldIrql <= 0xFu && v16 >= 2u )
      {
        v17 = KeGetCurrentPrcb();
        v18 = v17->SchedulerAssist;
        v19 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v13 = (v19 & v18[5]) == 0;
        v18[5] &= v19;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v17);
        }
      }
    }
    __writecr8(v15);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock);
    }
    v7 = -1073741637;
    goto LABEL_36;
  }
  v20 = (volatile __int64 *)(v14 + 96);
  v21 = (_QWORD *)(*v20 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( a1 )
  {
    if ( v21 != a1 )
    {
LABEL_27:
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v4, v5, v6);
      v22 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v23 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v23 <= 0xFu && LockHandle.OldIrql <= 0xFu && v23 >= 2u )
        {
          v24 = KeGetCurrentPrcb();
          v25 = v24->SchedulerAssist;
          v26 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v13 = (v26 & v25[5]) == 0;
          v25[5] &= v26;
          if ( v13 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v24);
          }
        }
      }
      __writecr8(v22);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock);
      }
      goto LABEL_36;
    }
  }
  ObFastReplaceObject(v20, (__int64)a2);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v28, v29, v30);
  v31 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v32 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v32 <= 0xFu && LockHandle.OldIrql <= 0xFu && v32 >= 2u )
    {
      v33 = KeGetCurrentPrcb();
      v34 = v33->SchedulerAssist;
      v35 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v13 = (v35 & v34[5]) == 0;
      v34[5] &= v35;
      if ( v13 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v33);
      }
    }
  }
  __writecr8(v31);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock);
  }
  KeAbPostRelease((ULONG_PTR)&CcChangeSharedCacheMapFileLock);
  ObfReferenceObjectWithTag(a2, 'tlfD');
  ObDereferenceObjectDeferDeleteWithTag(v21, 'tlfD');
  return 0LL;
}
