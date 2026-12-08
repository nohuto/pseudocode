/*
 * XREFs of MiObtainSystemCacheView
 * Callers:
 *     MmMapViewInSystemCache
 *     MmReserveViewInSystemCache
 * Callees:
 *     CcUnmapInactiveViews
 *     KeAcquireInStackQueuedSpinLock
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     KxWaitForLockOwnerShip
 *     MiConsumeSystemCachePde
 *     MiConsumeSystemCacheTbFlushNeededView
 *     MiExpandSystemCache
 *     MiGetSystemCacheRegionsToFree
 *     MiLateInitializeSystemCache
 *     MiReadyReservedView
 *     MiRebalanceSystemCacheFreedViews
 *     MiReleaseSystemCacheView
 *     MiReturnSystemCacheRegionsToKva
 */

unsigned __int64 __fastcall MiObtainSystemCacheView(_BYTE *p3)
{
  char *v1; // rsi
  unsigned __int64 v2; // r15
  int v4; // edi
  unsigned __int8 CurrentIrql; // dl
  _QWORD *v6; // rdx
  __int64 *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  unsigned __int64 v10; // rsi
  _DWORD *SchedulerAssist; // r9
  __int64 v13; // r10
  unsigned __int64 v14; // rbx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 v16; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v18; // r9
  int v19; // eax
  bool v20; // zf
  unsigned __int8 v21; // cl
  struct _KPRCB *v22; // r10
  _DWORD *v23; // r9
  int v24; // eax
  unsigned __int8 v25; // cl
  struct _KPRCB *v26; // r9
  _DWORD *v27; // r8
  int v28; // eax
  _QWORD *v29; // rcx
  int v30; // edx
  signed __int32 v31[8]; // [rsp+0h] [rbp-70h] BYREF
  _QWORD *v32[2]; // [rsp+20h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-40h] BYREF
  __int128 v34; // [rsp+48h] [rbp-28h]
  __int128 v35; // [rsp+58h] [rbp-18h]
  unsigned __int64 v36; // [rsp+68h] [rbp-8h]
  unsigned __int64 v37; // [rsp+A0h] [rbp+30h] BYREF

  v1 = p3 + 1976;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v2 = 0LL;
  v32[1] = v32;
  v4 = 0;
  v32[0] = v32;
  LockHandle.LockQueue.Lock = qword_140C67170;
  LockHandle.LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v13) = 4;
    }
    else
    {
      v13 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v13;
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)qword_140C67170);
  }
  else
  {
    v6 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)qword_140C67170, (__int64)&LockHandle);
    if ( v6 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v6);
    }
  }
  if ( !p3[17052] )
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v16 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v16 <= 0xFu && LockHandle.OldIrql <= 0xFu && v16 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v18 = CurrentPrcb->SchedulerAssist;
        v19 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v20 = (v19 & v18[5]) == 0;
        v18[5] &= v19;
        if ( v20 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( !(unsigned int)MiLateInitializeSystemCache((__int64)p3) )
    {
      return 0LL;
    }
    KeAcquireInStackQueuedSpinLock(qword_140C67170, &LockHandle);
  }
  _InterlockedOr(v31, 0);
  MiRebalanceSystemCacheFreedViews((__int64)p3, KiTbFlushTimeStamp, 0);
  if ( *((_QWORD *)v1 + 2) )
  {
    v7 = *(__int64 **)v1;
    v8 = **(_QWORD **)v1;
    if ( *(char **)(*(_QWORD *)v1 + 8LL) != v1 || *(__int64 **)(v8 + 8) != v7 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v1 = v8;
    *(_QWORD *)(v8 + 8) = v1;
    v36 = v7[4] & 0x3FFFFFFFFFFFFFFFLL | 0x8000000000000000uLL;
    v34 = 0LL;
    v35 = 0LL;
    v7[4] = v36;
    --*((_QWORD *)v1 + 2);
LABEL_10:
    MiGetSystemCacheRegionsToFree((__int64)p3, v32);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
    v10 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v25 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v25 <= 0xFu && LockHandle.OldIrql <= 0xFu && v25 >= 2u )
      {
        v26 = KeGetCurrentPrcb();
        v27 = v26->SchedulerAssist;
        v28 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v20 = (v28 & v27[5]) == 0;
        v9 = (unsigned int)v28 & v27[5];
        v27[5] = v9;
        if ( v20 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v26);
        }
      }
    }
    __writecr8(v10);
    if ( !v7 )
    {
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  v7 = (__int64 *)MiConsumeSystemCachePde(p3);
  if ( v7 )
  {
    goto LABEL_10;
  }
  v7 = MiConsumeSystemCacheTbFlushNeededView((__int64)p3, 0x400uLL);
  if ( v7 )
  {
    goto LABEL_10;
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  v14 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v21 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v21 <= 0xFu && LockHandle.OldIrql <= 0xFu && v21 >= 2u )
    {
      v22 = KeGetCurrentPrcb();
      v23 = v22->SchedulerAssist;
      v24 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v20 = (v24 & v23[5]) == 0;
      v23[5] &= v24;
      if ( v20 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v22);
      }
    }
  }
  __writecr8(v14);
  v7 = MiExpandSystemCache((__int16 *)p3);
  if ( !v7 )
  {
    KeAcquireInStackQueuedSpinLock(qword_140C67170, &LockHandle);
    v4 = 1;
    v7 = MiConsumeSystemCacheTbFlushNeededView((__int64)p3, 1uLL);
    goto LABEL_10;
  }
LABEL_12:
  v2 = v7[2];
LABEL_13:
  if ( v4 )
  {
    v29 = (_QWORD *)*((_QWORD *)p3 + 25);
    v37 = 0LL;
    if ( (unsigned int)CcUnmapInactiveViews(v29, v9, 0, &v37) )
    {
      if ( v2 )
      {
        MiReleaseSystemCacheView(0LL, v2);
      }
      v2 = v37;
      MiReadyReservedView(v37, v30);
    }
  }
  if ( v32[0] != v32 )
  {
    MiReturnSystemCacheRegionsToKva((__int64)p3, v32);
  }
  return v2;
}
