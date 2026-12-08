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

__int64 __fastcall CcChangeBackingFileObject(PFILE_OBJECT a1, PFILE_OBJECT a2)
{
  unsigned int v4; // edi
  unsigned __int64 OldIrql; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v9; // eax
  bool v10; // zf
  char *SharedCacheMap; // rcx
  unsigned __int64 v12; // rsi
  unsigned __int8 v13; // al
  struct _KPRCB *v14; // r10
  _DWORD *v15; // r9
  int v16; // eax
  volatile __int64 *v17; // rcx
  struct _FILE_OBJECT *v18; // rsi
  unsigned __int64 v19; // rsi
  unsigned __int8 v20; // cl
  struct _KPRCB *v21; // r10
  _DWORD *v22; // r9
  int v23; // eax
  unsigned __int64 v25; // r14
  unsigned __int8 v26; // al
  struct _KPRCB *v27; // r10
  _DWORD *v28; // r9
  int v29; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-20h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  ExAcquirePushLockExclusiveEx(&CcChangeSharedCacheMapFileLock, 0);
  KeAcquireInStackQueuedSpinLock(&CcMasterLock, &LockHandle);
  v4 = 0;
  if ( a1 && a1->SectionObjectPointer != a2->SectionObjectPointer )
  {
    KxReleaseQueuedSpinLock(&LockHandle);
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
        v9 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v10 = (v9 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v9;
        if ( v10 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&CcChangeSharedCacheMapFileLock);
    }
    v4 = -1073741584;
LABEL_36:
    KeAbPostRelease((ULONG_PTR)&CcChangeSharedCacheMapFileLock);
    return v4;
  }
  SharedCacheMap = (char *)a2->SectionObjectPointer->SharedCacheMap;
  if ( !SharedCacheMap )
  {
    goto LABEL_27;
  }
  if ( (*((_DWORD *)SharedCacheMap + 38) & 0x100000) != 0 )
  {
    KxReleaseQueuedSpinLock(&LockHandle);
    v12 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v13 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v13 <= 0xFu && LockHandle.OldIrql <= 0xFu && v13 >= 2u )
      {
        v14 = KeGetCurrentPrcb();
        v15 = v14->SchedulerAssist;
        v16 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v10 = (v16 & v15[5]) == 0;
        v15[5] &= v16;
        if ( v10 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v14);
        }
      }
    }
    __writecr8(v12);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&CcChangeSharedCacheMapFileLock);
    }
    v4 = -1073741637;
    goto LABEL_36;
  }
  v17 = (volatile __int64 *)(SharedCacheMap + 96);
  v18 = (struct _FILE_OBJECT *)(*v17 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( a1 )
  {
    if ( v18 != a1 )
    {
LABEL_27:
      KxReleaseQueuedSpinLock(&LockHandle);
      v19 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v20 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v20 <= 0xFu && LockHandle.OldIrql <= 0xFu && v20 >= 2u )
        {
          v21 = KeGetCurrentPrcb();
          v22 = v21->SchedulerAssist;
          v23 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v10 = (v23 & v22[5]) == 0;
          v22[5] &= v23;
          if ( v10 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v21);
          }
        }
      }
      __writecr8(v19);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&CcChangeSharedCacheMapFileLock);
      }
      goto LABEL_36;
    }
  }
  ObFastReplaceObject(v17, (__int64)a2);
  KxReleaseQueuedSpinLock(&LockHandle);
  v25 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v26 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v26 <= 0xFu && LockHandle.OldIrql <= 0xFu && v26 >= 2u )
    {
      v27 = KeGetCurrentPrcb();
      v28 = v27->SchedulerAssist;
      v29 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v10 = (v29 & v28[5]) == 0;
      v28[5] &= v29;
      if ( v10 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v27);
      }
    }
  }
  __writecr8(v25);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&CcChangeSharedCacheMapFileLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)&CcChangeSharedCacheMapFileLock);
  }
  KeAbPostRelease((ULONG_PTR)&CcChangeSharedCacheMapFileLock);
  ObfReferenceObjectWithTag(a2, 'tlfD');
  ObDereferenceObjectDeferDeleteWithTag(v18, 'tlfD');
  return 0LL;
}
