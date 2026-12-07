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
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int64 OldIrql; // r12
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned __int64 v15; // r12
  __int64 v16; // rdx
  __int64 v17; // rcx
  char v18; // al
  char v19; // r12
  char v20; // r15
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rdx
  unsigned int *v25; // rsi
  unsigned __int64 v26; // r14
  __int64 v27; // rdx
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // rax
  unsigned int v31; // eax
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v35; // eax
  bool v36; // zf
  unsigned __int8 v37; // cl
  struct _KPRCB *v38; // r10
  _DWORD *v39; // r9
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  unsigned __int64 v44; // rbx
  unsigned __int8 v45; // al
  struct _KPRCB *v46; // r9
  _DWORD *v47; // r8
  int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // r9
  unsigned __int64 v52; // rdi
  unsigned __int8 v53; // al
  struct _KPRCB *v54; // r9
  _DWORD *v55; // r8
  int v56; // eax
  __int64 v57; // rdx
  __int64 v58; // rcx
  unsigned __int8 v59; // cl
  struct _KPRCB *v60; // r9
  _DWORD *v61; // r8
  int v62; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE v64; // [rsp+38h] [rbp-18h] BYREF
  _DWORD *v65; // [rsp+90h] [rbp+40h]

  v1 = *(_QWORD *)(a1 + 256);
  v2 = 0;
  v3 = *(_DWORD **)(a1 + 112);
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v65 = v3;
  memset(&v64, 0, sizeof(v64));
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
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v8, v9, v10);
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
      v35 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v36 = (v35 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v35;
      if ( v36 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  CcApplyLowIoPriorityToThread(v7, 1, (_DWORD *)v6);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 832), &v64);
  if ( !CcIsWriteBehindThreadpoolAtLowPriority(v7) )
  {
    v2 = 1;
  }
  KxReleaseQueuedSpinLock((signed __int64)&v64, v12, v13, v14);
  v15 = v64.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v37 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v37 <= 0xFu && v64.OldIrql <= 0xFu && v37 >= 2u )
    {
      v38 = KeGetCurrentPrcb();
      v39 = v38->SchedulerAssist;
      v40 = ~(unsigned __int16)(-1LL << (v64.OldIrql + 1));
      v36 = (v40 & v39[5]) == 0;
      v39[5] &= v40;
      if ( v36 )
      {
        KiRemoveSystemWorkPriorityKick(v38);
      }
    }
  }
  __writecr8(v15);
  if ( v2 )
  {
    CcApplyLowIoPriorityToThread(v7, 0, (_DWORD *)v6);
  }
  v16 = 0LL;
  *(_DWORD *)(a1 + 140) = 0;
  v17 = *(_QWORD *)(v6 + 216);
  if ( (*(_DWORD *)(v6 + 156) & 1) != 0 )
  {
    v18 = (*(__int64 (__fastcall **)(_QWORD, bool, __int64))(v17 + 8))(
            *(_QWORD *)(v6 + 224),
            *(_BYTE *)(a1 + 139) == 0,
            a1 + 140);
  }
  else
  {
    LOBYTE(v16) = 1;
    v18 = (*(__int64 (__fastcall **)(_QWORD, __int64))v17)(*(_QWORD *)(v6 + 224), v16);
  }
  v19 = v18;
  v20 = *(_BYTE *)(a1 + 140) & 1;
  if ( *(_BYTE *)(a1 + 139) )
  {
    if ( v18 )
    {
LABEL_13:
      ExAcquireFastMutex((PFAST_MUTEX)(v6 + 288));
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 768), &LockHandle);
      if ( (*(_DWORD *)(v6 + 152) & 0x10000) != 0 )
      {
        *(_BYTE *)(a1 + 136) = 1;
      }
      v23 = *(_QWORD *)(v6 + 168);
      if ( v23 )
      {
        if ( CcEnablePerVolumeLazyWriter )
        {
          v31 = *(_DWORD *)(*(_QWORD *)(v6 + 600) + 912LL);
        }
        else
        {
          v31 = *(_DWORD *)(v7 + 976);
        }
        v24 = *(unsigned int *)(v23 + 8);
        *(_DWORD *)(v23 + 4) = v24;
        if ( (unsigned int)v24 > v31 )
        {
          *(_DWORD *)(v23 + 4) = v31;
          v24 = v31;
        }
      }
      else
      {
        v24 = *(unsigned int *)(v6 + 200);
      }
      v25 = (unsigned int *)(a1 + 244);
      *(_DWORD *)(a1 + 244) = v24;
      *(_QWORD *)(a1 + 24) = *(_QWORD *)((*(_QWORD *)(v6 + 96) & 0xFFFFFFFFFFFFFFF0uLL) + 0x28);
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v24, v21, v22);
      v26 = LockHandle.OldIrql;
      if ( (_DWORD)KiIrqlFlags )
      {
        v59 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v59 <= 0xFu && LockHandle.OldIrql <= 0xFu && v59 >= 2u )
        {
          v60 = KeGetCurrentPrcb();
          v61 = v60->SchedulerAssist;
          v62 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v36 = (v62 & v61[5]) == 0;
          v61[5] &= v62;
          if ( v36 )
          {
            KiRemoveSystemWorkPriorityKick(v60);
          }
        }
      }
      __writecr8(v26);
      ExReleaseFastMutex((PFAST_MUTEX)(v6 + 288));
      if ( (*(_DWORD *)(v6 + 152) & 0x1000000) != 0 )
      {
        *(_QWORD *)(a1 + 80) = *(_QWORD *)(*(_QWORD *)(v6 + 248) + 112LL);
        *(_QWORD *)(a1 + 88) = a1 + 80;
      }
      _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v6 + 512) + 196LL), *v25);
      if ( (*(_DWORD *)(v6 + 152) & 0x1000000) != 0 )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v6 + 512) + 200LL), *v25);
      }
      v27 = *(_QWORD *)(v6 + 512);
      *(_QWORD *)(v27 + 288) += *(unsigned int *)(v27 + 196);
      v28 = *(_QWORD *)(v27 + 296);
      if ( v28 <= *(unsigned int *)(*(_QWORD *)(v6 + 512) + 196LL) )
      {
        v28 = *(unsigned int *)(*(_QWORD *)(v6 + 512) + 196LL);
      }
      ++*(_QWORD *)(v27 + 304);
      *(_QWORD *)(v27 + 296) = v28;
      *(_QWORD *)(v27 + 312) += *(unsigned int *)(*(_QWORD *)(v6 + 512) + 200LL);
      v29 = *(_QWORD *)(v27 + 320);
      if ( v29 <= *(unsigned int *)(*(_QWORD *)(v6 + 512) + 200LL) )
      {
        v29 = *(unsigned int *)(*(_QWORD *)(v6 + 512) + 200LL);
      }
      ++*(_QWORD *)(v27 + 328);
      *(_QWORD *)(v27 + 320) = v29;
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
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v41, v42, v43);
    v44 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v45 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v45 <= 0xFu && LockHandle.OldIrql <= 0xFu && v45 >= 2u )
      {
        v46 = KeGetCurrentPrcb();
        v47 = v46->SchedulerAssist;
        v48 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v36 = (v48 & v47[5]) == 0;
        v47[5] &= v48;
        if ( v36 )
        {
          KiRemoveSystemWorkPriorityKick(v46);
        }
      }
    }
    __writecr8(v44);
    *v65 = -1073741740;
    if ( v4 )
    {
      KeSetEvent((PRKEVENT)(v1 + 32), 0, 0);
    }
    return 1LL;
  }
  else
  {
    if ( v18 && v20 )
    {
      goto LABEL_13;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v7 + 768), &LockHandle);
    CcDecrementOpenCount(v6);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v49, v50, v51);
    v52 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v53 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v53 <= 0xFu && LockHandle.OldIrql <= 0xFu && v53 >= 2u )
      {
        v54 = KeGetCurrentPrcb();
        v55 = v54->SchedulerAssist;
        v56 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v36 = (v56 & v55[5]) == 0;
        v55[5] &= v56;
        if ( v36 )
        {
          KiRemoveSystemWorkPriorityKick(v54);
        }
      }
    }
    __writecr8(v52);
    *v65 = -1073741740;
    if ( v19 && !v20 )
    {
      v57 = *(_QWORD *)(v6 + 216);
      v58 = *(_QWORD *)(v6 + 224);
      if ( (*(_DWORD *)(v6 + 156) & 1) != 0 )
      {
        (*(void (__fastcall **)(__int64))(v57 + 16))(v58);
      }
      else
      {
        (*(void (__fastcall **)(__int64))(v57 + 8))(v58);
      }
    }
    return 2LL;
  }
}
