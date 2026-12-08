/*
 * XREFs of CcWriteBehindPreProcess
 * Callers:
 *     CcWriteBehindAsync
 *     CcWriteBehindAsyncPreProcess
 *     CcWriteBehindInternal
 * Callees:
 *     _guard_dispatch_icall
 *     CcApplyLowIoPriorityToThread
 *     CcCancelMmWaitForUninitializeCacheMap
 *     CcDecrementOpenCount
 *     CcIsWriteBehindThreadpoolAtLowPriority
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     KeAcquireInStackQueuedSpinLock
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall CcWriteBehindPreProcess(__int64 a1)
{
  __int64 v1; // rsi
  char v2; // r15
  _DWORD *v3; // rax
  char v4; // r13
  __int64 v6; // rbx
  __int64 v7; // r14
  unsigned __int64 OldIrql; // r12
  unsigned __int64 v9; // r12
  __int64 v10; // rdx
  __int64 v11; // rcx
  char v12; // al
  char v13; // r12
  char v14; // r15
  __int64 v15; // rcx
  unsigned int v16; // edx
  unsigned int *v17; // rsi
  unsigned __int64 v18; // r14
  __int64 v19; // rdx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  unsigned int v23; // eax
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v27; // eax
  bool v28; // zf
  unsigned __int8 v29; // cl
  struct _KPRCB *v30; // r10
  _DWORD *v31; // r9
  int v32; // eax
  unsigned __int64 v33; // rbx
  unsigned __int8 v34; // al
  struct _KPRCB *v35; // r9
  _DWORD *v36; // r8
  int v37; // eax
  unsigned __int64 v38; // rdi
  unsigned __int8 v39; // al
  struct _KPRCB *v40; // r9
  _DWORD *v41; // r8
  int v42; // eax
  __int64 v43; // rdx
  __int64 v44; // rcx
  unsigned __int8 v45; // cl
  struct _KPRCB *v46; // r9
  _DWORD *v47; // r8
  int v48; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v50; // [rsp+38h] [rbp-18h] BYREF
  _DWORD *v51; // [rsp+90h] [rbp+40h]

  v1 = *(_QWORD *)(a1 + 256);
  v2 = 0;
  v3 = *(_DWORD **)(a1 + 112);
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v51 = v3;
  memset(&v50, 0, sizeof(v50));
  if ( *(_DWORD *)(v1 + 128) == 2 )
  {
    v6 = *(_QWORD *)(v1 + 16);
    v4 = *(_BYTE *)(v1 + 56);
    v7 = *(_QWORD *)(v6 + 536);
  }
  else
  {
    v6 = *(_QWORD *)(v1 + 24);
    v7 = *(_QWORD *)(v1 + 136);
  }
  *(_BYTE *)(a1 + 136) = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 768), &LockHandle);
  ++*(_DWORD *)(v6 + 4);
  ++*(_DWORD *)(v6 + 544);
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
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
      v27 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v28 = (v27 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v27;
      if ( v28 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  CcApplyLowIoPriorityToThread(v7, 1, (_DWORD *)v6);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 832), &v50);
  if ( !CcIsWriteBehindThreadpoolAtLowPriority(v7) )
  {
    v2 = 1;
  }
  KxReleaseQueuedSpinLock((signed __int64)&v50);
  v9 = v50.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v29 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v29 <= 0xFu && v50.OldIrql <= 0xFu && v29 >= 2u )
    {
      v30 = KeGetCurrentPrcb();
      v31 = v30->SchedulerAssist;
      v32 = ~(unsigned __int16)(-1LL << (v50.OldIrql + 1));
      v28 = (v32 & v31[5]) == 0;
      v31[5] &= v32;
      if ( v28 )
      {
        KiRemoveSystemWorkPriorityKick(v30);
      }
    }
  }
  __writecr8(v9);
  if ( v2 )
  {
    CcApplyLowIoPriorityToThread(v7, 0, (_DWORD *)v6);
  }
  v10 = 0LL;
  *(_DWORD *)(a1 + 140) = 0;
  v11 = *(_QWORD *)(v6 + 216);
  if ( (*(_DWORD *)(v6 + 156) & 1) != 0 )
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD, bool, __int64))(v11 + 8))(
            *(_QWORD *)(v6 + 224),
            *(_BYTE *)(a1 + 139) == 0,
            a1 + 140);
  }
  else
  {
    LOBYTE(v10) = 1;
    v12 = (*(__int64 (__fastcall **)(_QWORD, __int64))v11)(*(_QWORD *)(v6 + 224), v10);
  }
  v13 = v12;
  v14 = *(_BYTE *)(a1 + 140) & 1;
  if ( *(_BYTE *)(a1 + 139) )
  {
    if ( v12 )
    {
LABEL_13:
      ExAcquireFastMutex((PFAST_MUTEX)(v6 + 288));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 768), &LockHandle);
      if ( (*(_DWORD *)(v6 + 152) & 0x10000) != 0 )
      {
        *(_BYTE *)(a1 + 136) = 1;
      }
      v15 = *(_QWORD *)(v6 + 168);
      if ( v15 )
      {
        if ( CcEnablePerVolumeLazyWriter )
        {
          v23 = *(_DWORD *)(*(_QWORD *)(v6 + 600) + 912LL);
        }
        else
        {
          v23 = *(_DWORD *)(v7 + 976);
        }
        v16 = *(_DWORD *)(v15 + 8);
        *(_DWORD *)(v15 + 4) = v16;
        if ( v16 > v23 )
        {
          *(_DWORD *)(v15 + 4) = v23;
          v16 = v23;
        }
      }
      else
      {
        v16 = *(_DWORD *)(v6 + 200);
      }
      v17 = (unsigned int *)(a1 + 244);
      *(_DWORD *)(a1 + 244) = v16;
      *(_QWORD *)(a1 + 24) = *(_QWORD *)((*(_QWORD *)(v6 + 96) & 0xFFFFFFFFFFFFFFF0uLL) + 0x28);
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
      v18 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v45 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v45 <= 0xFu && LockHandle.OldIrql <= 0xFu && v45 >= 2u )
        {
          v46 = KeGetCurrentPrcb();
          v47 = v46->SchedulerAssist;
          v48 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v28 = (v48 & v47[5]) == 0;
          v47[5] &= v48;
          if ( v28 )
          {
            KiRemoveSystemWorkPriorityKick(v46);
          }
        }
      }
      __writecr8(v18);
      ExReleaseFastMutex((PFAST_MUTEX)(v6 + 288));
      if ( (*(_DWORD *)(v6 + 152) & 0x1000000) != 0 )
      {
        *(_QWORD *)(a1 + 80) = *(_QWORD *)(*(_QWORD *)(v6 + 248) + 112LL);
        *(_QWORD *)(a1 + 88) = a1 + 80;
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v6 + 512) + 196LL), *v17);
      if ( (*(_DWORD *)(v6 + 152) & 0x1000000) != 0 )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v6 + 512) + 200LL), *v17);
      }
      v19 = *(_QWORD *)(v6 + 512);
      *(_QWORD *)(v19 + 288) += *(unsigned int *)(v19 + 196);
      v20 = *(_QWORD *)(v19 + 296);
      if ( v20 <= *(unsigned int *)(*(_QWORD *)(v6 + 512) + 196LL) )
      {
        v20 = *(unsigned int *)(*(_QWORD *)(v6 + 512) + 196LL);
      }
      ++*(_QWORD *)(v19 + 304);
      *(_QWORD *)(v19 + 296) = v20;
      *(_QWORD *)(v19 + 312) += *(unsigned int *)(*(_QWORD *)(v6 + 512) + 200LL);
      v21 = *(_QWORD *)(v19 + 320);
      if ( v21 <= *(unsigned int *)(*(_QWORD *)(v6 + 512) + 200LL) )
      {
        v21 = *(unsigned int *)(*(_QWORD *)(v6 + 512) + 200LL);
      }
      ++*(_QWORD *)(v19 + 328);
      *(_QWORD *)(v19 + 320) = v21;
      return 0LL;
    }
    CcApplyLowIoPriorityToThread(v7, 0, (_DWORD *)v6);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 768), &LockHandle);
    *(_DWORD *)(v6 + 152) &= ~0x20u;
    if ( (*(_DWORD *)(v6 + 152) & 0x10000) != 0 )
    {
      CcCancelMmWaitForUninitializeCacheMap(v6);
    }
    CcDecrementOpenCount(v6);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
    v33 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v34 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v34 <= 0xFu && LockHandle.OldIrql <= 0xFu && v34 >= 2u )
      {
        v35 = KeGetCurrentPrcb();
        v36 = v35->SchedulerAssist;
        v37 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v28 = (v37 & v36[5]) == 0;
        v36[5] &= v37;
        if ( v28 )
        {
          KiRemoveSystemWorkPriorityKick(v35);
        }
      }
    }
    __writecr8(v33);
    *v51 = -1073741740;
    if ( v4 )
    {
      KeSetEvent((PRKEVENT)(v1 + 32), 0, 0);
    }
    return 1LL;
  }
  else
  {
    if ( v12 && v14 )
    {
      goto LABEL_13;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 768), &LockHandle);
    CcDecrementOpenCount(v6);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
    v38 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v39 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v39 <= 0xFu && LockHandle.OldIrql <= 0xFu && v39 >= 2u )
      {
        v40 = KeGetCurrentPrcb();
        v41 = v40->SchedulerAssist;
        v42 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v28 = (v42 & v41[5]) == 0;
        v41[5] &= v42;
        if ( v28 )
        {
          KiRemoveSystemWorkPriorityKick(v40);
        }
      }
    }
    __writecr8(v38);
    *v51 = -1073741740;
    if ( v13 && !v14 )
    {
      v43 = *(_QWORD *)(v6 + 216);
      v44 = *(_QWORD *)(v6 + 224);
      if ( (*(_DWORD *)(v6 + 156) & 1) != 0 )
      {
        (*(void (__fastcall **)(__int64))(v43 + 16))(v44);
      }
      else
      {
        (*(void (__fastcall **)(__int64))(v43 + 8))(v44);
      }
    }
    return 2LL;
  }
}
