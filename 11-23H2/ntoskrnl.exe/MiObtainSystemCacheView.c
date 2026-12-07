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

unsigned __int64 __fastcall MiObtainSystemCacheView(_BYTE *p3, __int64 a2, __int64 a3, _DWORD *SchedulerAssist)
{
  char *v4; // rsi
  unsigned __int64 v5; // r15
  int v7; // edi
  unsigned __int8 CurrentIrql; // dl
  _QWORD *v9; // rdx
  __int64 *v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rdx
  unsigned __int64 v16; // rsi
  __int64 v18; // r10
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  unsigned __int64 v22; // rbx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 v24; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *v26; // r9
  int v27; // eax
  bool v28; // zf
  unsigned __int8 v29; // cl
  struct _KPRCB *v30; // r10
  _DWORD *v31; // r9
  int v32; // eax
  unsigned __int8 v33; // cl
  struct _KPRCB *v34; // r9
  _DWORD *v35; // r8
  int v36; // eax
  _QWORD *v37; // rcx
  int v38; // edx
  signed __int32 v39[8]; // [rsp+0h] [rbp-70h] BYREF
  _QWORD *v40[2]; // [rsp+20h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-40h] BYREF
  __int128 v42; // [rsp+48h] [rbp-28h]
  __int128 v43; // [rsp+58h] [rbp-18h]
  unsigned __int64 v44; // [rsp+68h] [rbp-8h]
  unsigned __int64 v45; // [rsp+A0h] [rbp+30h] BYREF

  v4 = p3 + 1976;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v5 = 0LL;
  v40[1] = v40;
  v7 = 0;
  v40[0] = v40;
  LockHandle.LockQueue.Lock = qword_140C67170;
  LockHandle.LockQueue.Next = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v18) = 4;
    }
    else
    {
      v18 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    a3 = (unsigned int)v18 | SchedulerAssist[5];
    SchedulerAssist[5] = a3;
  }
  LockHandle.OldIrql = CurrentIrql;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)qword_140C67170);
  }
  else
  {
    v9 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)qword_140C67170, (__int64)&LockHandle);
    if ( v9 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v9);
    }
  }
  if ( !p3[17052] )
  {
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, (__int64)v9, a3, (__int64)SchedulerAssist);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v24 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v24 <= 0xFu && LockHandle.OldIrql <= 0xFu && v24 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v26 = CurrentPrcb->SchedulerAssist;
        v27 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v28 = (v27 & v26[5]) == 0;
        v26[5] &= v27;
        if ( v28 )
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
  _InterlockedOr(v39, 0);
  MiRebalanceSystemCacheFreedViews((__int64)p3, KiTbFlushTimeStamp, 0);
  if ( *((_QWORD *)v4 + 2) )
  {
    v10 = *(__int64 **)v4;
    v11 = **(_QWORD **)v4;
    if ( *(char **)(*(_QWORD *)v4 + 8LL) != v4 || *(__int64 **)(v11 + 8) != v10 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v4 = v11;
    *(_QWORD *)(v11 + 8) = v4;
    v44 = v10[4] & 0x3FFFFFFFFFFFFFFFLL | 0x8000000000000000uLL;
    v42 = 0LL;
    v43 = 0LL;
    v10[4] = v44;
    --*((_QWORD *)v4 + 2);
LABEL_10:
    MiGetSystemCacheRegionsToFree((__int64)p3, v40);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v12, v13, v14);
    v16 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v33 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v33 <= 0xFu && LockHandle.OldIrql <= 0xFu && v33 >= 2u )
      {
        v34 = KeGetCurrentPrcb();
        v35 = v34->SchedulerAssist;
        v36 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v28 = (v36 & v35[5]) == 0;
        v15 = (unsigned int)v36 & v35[5];
        v35[5] = v15;
        if ( v28 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v34);
        }
      }
    }
    __writecr8(v16);
    if ( !v10 )
    {
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  v10 = (__int64 *)MiConsumeSystemCachePde(p3);
  if ( v10 )
  {
    goto LABEL_10;
  }
  v10 = MiConsumeSystemCacheTbFlushNeededView((__int64)p3, 0x400uLL);
  if ( v10 )
  {
    goto LABEL_10;
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v19, v20, v21);
  v22 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v29 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && LockHandle.OldIrql <= 0xFu && v29 >= 2u )
    {
      v30 = KeGetCurrentPrcb();
      v31 = v30->SchedulerAssist;
      v32 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v28 = (v32 & v31[5]) == 0;
      v31[5] &= v32;
      if ( v28 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v30);
      }
    }
  }
  __writecr8(v22);
  v10 = MiExpandSystemCache((__int16 *)p3);
  if ( !v10 )
  {
    KeAcquireInStackQueuedSpinLock(qword_140C67170, &LockHandle);
    v7 = 1;
    v10 = MiConsumeSystemCacheTbFlushNeededView((__int64)p3, 1uLL);
    goto LABEL_10;
  }
LABEL_12:
  v5 = v10[2];
LABEL_13:
  if ( v7 )
  {
    v37 = (_QWORD *)*((_QWORD *)p3 + 25);
    v45 = 0LL;
    if ( (unsigned int)CcUnmapInactiveViews(v37, v15, 0, &v45) )
    {
      if ( v5 )
      {
        MiReleaseSystemCacheView(0LL, v5);
      }
      v5 = v45;
      MiReadyReservedView(v45, v38);
    }
  }
  if ( v40[0] != v40 )
  {
    MiReturnSystemCacheRegionsToKva((__int64)p3, v40);
  }
  return v5;
}
