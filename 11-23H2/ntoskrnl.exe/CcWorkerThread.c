/*
 * XREFs of CcWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     CcDebugExceptionFilter
 *     CcDereferencePartition
 *     CcFindNextWorkQueueEntry
 *     CcFreeWorkQueueEntry
 *     CcIsWriteBehindThreadpoolAtLowPriority
 *     CcLazyWriteScan
 *     CcLazyWriteScanVolume
 *     CcLogExtraWBThreadAction
 *     CcNotifyWriteBehindVolume
 *     CcOkToAddWriteBehindThread
 *     CcPerfLogWorkItemEnqueue
 *     CcPerformReadAhead
 *     CcReEngageWorkerThreads
 *     CcShouldWorkOnThisQueue
 *     CcWriteBehind
 *     EtwTraceKernelEvent
 *     ExQueueWorkItemToPartition
 *     KeAcquireInStackQueuedSpinLock
 *     KeBugCheckEx
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     memset
 */

char __fastcall CcWorkerThread(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *NextWorkQueueEntry; // r14
  int v3; // eax
  bool v4; // zf
  __int64 v5; // r13
  __int64 v6; // rsi
  __int64 v7; // r12
  int v8; // ebx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  _QWORD *v11; // rdx
  _DWORD *v12; // rcx
  _DWORD *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 **v17; // r15
  int v18; // eax
  __int64 *v19; // r10
  __int64 v20; // rax
  _QWORD *v21; // r12
  _QWORD *v22; // r15
  _QWORD *v23; // rax
  __int64 *v24; // r10
  __int64 v25; // rcx
  char v26; // r15
  volatile signed __int32 *v27; // rax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v32; // eax
  int v33; // r9d
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v35; // ebx
  struct _KTHREAD *v36; // rax
  volatile signed __int32 *v37; // rax
  _QWORD *v38; // rcx
  _QWORD *v39; // rdx
  unsigned __int64 v40; // rdi
  unsigned __int8 v41; // al
  struct _KPRCB *v42; // r10
  _DWORD *v43; // r9
  int v44; // eax
  unsigned __int64 v45; // rbx
  unsigned __int8 v46; // al
  struct _KPRCB *v47; // r10
  _DWORD *v48; // r9
  int v49; // eax
  char result; // al
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-128h]
  char v52; // [rsp+30h] [rbp-118h]
  char v53; // [rsp+31h] [rbp-117h]
  char v54; // [rsp+32h] [rbp-116h]
  int v55; // [rsp+38h] [rbp-110h]
  __int64 v56; // [rsp+40h] [rbp-108h]
  __int64 v57; // [rsp+48h] [rbp-100h] BYREF
  _QWORD *v58; // [rsp+50h] [rbp-F8h]
  int v59; // [rsp+58h] [rbp-F0h]
  _QWORD *v60; // [rsp+60h] [rbp-E8h]
  _QWORD *v61; // [rsp+68h] [rbp-E0h]
  __int64 v62; // [rsp+70h] [rbp-D8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-D0h] BYREF
  _QWORD *v64; // [rsp+90h] [rbp-B8h] BYREF
  __int64 *v65; // [rsp+98h] [rbp-B0h]
  _QWORD *v66; // [rsp+A0h] [rbp-A8h]
  __int64 v67; // [rsp+A8h] [rbp-A0h]
  __int64 v68; // [rsp+B0h] [rbp-98h]
  __int64 v69; // [rsp+B8h] [rbp-90h]
  __int64 v70; // [rsp+C0h] [rbp-88h]
  __int64 v71; // [rsp+C8h] [rbp-80h]
  _QWORD *v72; // [rsp+D0h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE v73; // [rsp+D8h] [rbp-70h] BYREF
  _QWORD v74[2]; // [rsp+F8h] [rbp-50h] BYREF
  _QWORD v75[2]; // [rsp+108h] [rbp-40h] BYREF

  v61 = (_QWORD *)a1;
  v1 = 0LL;
  NextWorkQueueEntry = 0LL;
  v53 = 0;
  v57 = 0LL;
  v67 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v73, 0, sizeof(v73));
  v58 = 0LL;
  v3 = *(_DWORD *)(a1 + 32);
  v55 = v3;
  v59 = v3;
  if ( v3 == 1 )
  {
    v4 = 0;
  }
  else
  {
    v4 = v3 == 2;
    if ( v3 != 2 )
    {
      KeBugCheckEx(0x34u, 0x19E6uLL, 0xFFFFFFFFC0000420uLL, 0LL, 0LL);
    }
  }
  v54 = v4;
  v5 = *(_QWORD *)(a1 + 56);
  v68 = v5;
  v6 = *(_QWORD *)(a1 + 72);
  v69 = v6;
  v62 = v6;
  v65 = (__int64 *)(a1 + 64);
  v7 = *(_QWORD *)(a1 + 64);
  v56 = v7;
  v70 = v7;
  while ( 1 )
  {
    v8 = 0;
    v52 = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 832), &LockHandle);
    if ( v53 )
    {
      *(_BYTE *)(v6 + 196) = 0;
      v53 = 0;
      CcReEngageWorkerThreads(v5, v6, *(_DWORD *)(v6 + 180), *(_DWORD *)(v6 + 184));
    }
    if ( v58 == (_QWORD *)35422 )
    {
      if ( *((_DWORD *)NextWorkQueueEntry + 32) == 2 )
      {
        *(_QWORD *)(NextWorkQueueEntry[2] + 504LL) = NextWorkQueueEntry;
      }
      v9 = (_QWORD *)v1[1];
      if ( (_QWORD *)*v9 != v1 )
      {
        goto LABEL_102;
      }
      *NextWorkQueueEntry = v1;
      NextWorkQueueEntry[1] = v9;
      *v9 = NextWorkQueueEntry;
      v1[1] = NextWorkQueueEntry;
      v58 = 0LL;
    }
    if ( v55 == 2 )
    {
      break;
    }
LABEL_20:
    if ( (v8 & 1) == 0 )
    {
      v8 |= 1u;
      v1 = (_QWORD *)(v6 + 72);
      if ( (_QWORD *)*v1 != v1 )
      {
        goto LABEL_26;
      }
    }
    if ( (v8 & 2) == 0 )
    {
      v8 |= 2u;
      v1 = (_QWORD *)(v6 + 88);
      if ( (_QWORD *)*v1 != v1 )
      {
        goto LABEL_26;
      }
    }
    while ( 1 )
    {
      if ( (v8 & 4) != 0 )
      {
        goto LABEL_16;
      }
      v8 |= 4u;
      v1 = (_QWORD *)(v6 + 104);
      if ( (_QWORD *)*v1 == v1 )
      {
        goto LABEL_16;
      }
LABEL_26:
      v60 = v1;
      if ( CcShouldWorkOnThisQueue(v5, v6, (__int64)v1, v54) )
      {
        NextWorkQueueEntry = CcFindNextWorkQueueEntry(v15, v14, v1);
        v66 = NextWorkQueueEntry;
        if ( NextWorkQueueEntry )
        {
          break;
        }
      }
LABEL_19:
      if ( v55 != 2 )
      {
        goto LABEL_20;
      }
    }
    if ( *(_BYTE *)(v6 + 224) )
    {
      if ( *(__int64 *)&SharedUserData.SystemTime.LowPart >= *(_QWORD *)(v6 + 216) + (unsigned int)CcExtraWBThreadDelay
        && *(_QWORD *)(v6 + 56) == v6 + 56 )
      {
        if ( *(_DWORD *)(v5 + 976) )
        {
          if ( *(_QWORD *)(v6 + 104) != v6 + 104 )
          {
            v17 = (__int64 **)(v6 + 136);
            if ( *v17 != (__int64 *)v17 )
            {
              v18 = CcOkToAddWriteBehindThread(v5, v16);
              *(_QWORD *)(v6 + 216) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
              if ( *(_DWORD *)(v6 + 152) && v18 == 3 )
              {
                *(_BYTE *)(v6 + 225) = 1;
              }
              if ( v18 == 2 )
              {
                v19 = *v17;
                v20 = **v17;
                if ( (__int64 **)(*v17)[1] != v17 || *(__int64 **)(v20 + 8) != v19 )
                {
                  goto LABEL_102;
                }
                *v17 = (__int64 *)v20;
                *(_QWORD *)(v20 + 8) = v17;
                ++*(_DWORD *)(v6 + 152);
                if ( _InterlockedIncrement64((volatile signed __int64 *)(v5 + 1296)) <= 1 )
                {
                  __fastfail(0xEu);
                }
                if ( v7 && _InterlockedIncrement64((volatile signed __int64 *)(v7 + 8)) <= 1 )
                {
                  __fastfail(0xEu);
                }
                *v19 = 0LL;
                ExQueueWorkItemToPartition(v19, 0, *(_DWORD *)(v6 + 24), *(_QWORD *)(v5 + 8));
                v52 = 1;
              }
            }
          }
        }
      }
    }
    v21 = (_QWORD *)(v6 + 104);
    v71 = v6 + 104;
    if ( v1 == (_QWORD *)(v6 + 104) )
    {
      v22 = (_QWORD *)(v6 + 208);
      *(_QWORD *)(v6 + 208) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    else
    {
      v22 = (_QWORD *)(v62 + 208);
    }
    if ( CcIsWriteBehindThreadpoolAtLowPriority(v5)
      || *(__int64 *)&SharedUserData.SystemTime.LowPart < *v22 + (unsigned int)CcExtraWBThreadDelay
      || *(_QWORD *)(v6 + 56) != v6 + 56
      || (_QWORD *)*v21 == v21
      || (v23 = (_QWORD *)(v6 + 136), v24 = *(__int64 **)(v6 + 136), v24 == (__int64 *)(v6 + 136))
      || *(_DWORD *)(v6 + 152) )
    {
      v26 = v52;
    }
    else
    {
      v25 = *v24;
      if ( (_QWORD *)v24[1] != v23 || *(__int64 **)(v25 + 8) != v24 )
      {
        goto LABEL_102;
      }
      *v23 = v25;
      *(_QWORD *)(v25 + 8) = v23;
      ++*(_DWORD *)(v6 + 152);
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v5 + 1296)) <= 1 )
      {
        __fastfail(0xEu);
      }
      if ( v56 && _InterlockedIncrement64((volatile signed __int64 *)(v56 + 8)) <= 1 )
      {
        __fastfail(0xEu);
      }
      *v24 = 0LL;
      ExQueueWorkItemToPartition(v24, 0, *(_DWORD *)(v6 + 24), *(_QWORD *)(v5 + 8));
      *v22 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v26 = 1;
    }
    if ( v1 == v21 || (v27 = (volatile signed __int32 *)(v6 + 192), v1 == (_QWORD *)(v6 + 120)) )
    {
      v27 = (volatile signed __int32 *)(v6 + 188);
    }
    _InterlockedIncrement(v27);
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
        v32 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v4 = (v32 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v32;
        if ( v4 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
    {
      if ( v26 )
      {
        CcLogExtraWBThreadAction(v5, v6, 2);
      }
      if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
      {
        v64 = NextWorkQueueEntry;
        v74[0] = &v64;
        v74[1] = 8LL;
        EtwTraceKernelEvent((__int64)v74, 1u, 0x80020000, 5633, 4200706);
      }
    }
    switch ( *((_DWORD *)NextWorkQueueEntry + 32) )
    {
      case 1:
        CcPerformReadAhead((__int64)NextWorkQueueEntry, NextWorkQueueEntry[2]);
        break;
      case 2:
        CurrentThread = KeGetCurrentThread();
        *((_DWORD *)&CurrentThread[1].SwapListEntry + 3) |= 2u;
        v35 = 0;
        do
        {
          v58 = NextWorkQueueEntry;
          CcWriteBehind(NextWorkQueueEntry[2], (__int64)&v57, v6);
          if ( v35 >= 0xA )
          {
            break;
          }
          ++v35;
        }
        while ( v58 == (_QWORD *)35422 );
        v36 = KeGetCurrentThread();
        *((_DWORD *)&v36[1].SwapListEntry + 3) &= ~2u;
        break;
      case 3:
        v33 = *((_DWORD *)NextWorkQueueEntry + 4);
        if ( *v65 )
        {
          CcLazyWriteScanVolume(*v65, v6, (__int64)NextWorkQueueEntry, v33, BugCheckParameter4);
        }
        else
        {
          CcLazyWriteScan(v5, v6, (__int64)NextWorkQueueEntry, v33);
        }
        break;
      case 4:
        KeSetEvent((PRKEVENT)NextWorkQueueEntry[2], 0, 0);
        v53 = 1;
        break;
    }
    if ( v1 == v21 || (v37 = (volatile signed __int32 *)(v6 + 192), v1 == (_QWORD *)(v6 + 120)) )
    {
      v37 = (volatile signed __int32 *)(v6 + 188);
    }
    _InterlockedDecrement(v37);
    if ( v58 == (_QWORD *)35422 )
    {
      v7 = v56;
      if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
      {
        CcPerfLogWorkItemEnqueue((__int64)v1, (__int64)NextWorkQueueEntry, 1, 0);
      }
    }
    else
    {
      if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
      {
        v72 = NextWorkQueueEntry;
        v75[0] = &v72;
        v75[1] = 8LL;
        EtwTraceKernelEvent((__int64)v75, 1u, 0x80020000, 5634, 4200706);
      }
      CcFreeWorkQueueEntry((PSLIST_ENTRY)NextWorkQueueEntry);
      v7 = v56;
    }
  }
  if ( !*(_BYTE *)(v6 + 225) )
  {
    goto LABEL_19;
  }
  *(_BYTE *)(v6 + 225) = 0;
LABEL_16:
  if ( v55 != 2 )
  {
    v38 = *(_QWORD **)(v6 + 64);
    if ( *v38 == v6 + 56 )
    {
      v39 = v61;
      *v61 = v6 + 56;
      v39[1] = v38;
      *v38 = v39;
      *(_QWORD *)(v6 + 64) = v39;
      v13 = (_DWORD *)(v6 + 48);
      --*(_DWORD *)(v6 + 48);
      v12 = (_DWORD *)(v62 + 152);
      goto LABEL_104;
    }
LABEL_102:
    __fastfail(3u);
  }
  v10 = *(_QWORD **)(v6 + 144);
  if ( *v10 != v6 + 136 )
  {
    goto LABEL_102;
  }
  v11 = v61;
  *v61 = v6 + 136;
  v11[1] = v10;
  *v10 = v11;
  *(_QWORD *)(v6 + 144) = v11;
  v12 = (_DWORD *)(v6 + 152);
  --*(_DWORD *)(v6 + 152);
  v13 = (_DWORD *)(v62 + 48);
LABEL_104:
  if ( *(_BYTE *)(v6 + 224) && !*v12 && *v13 <= 1u )
  {
    *(_BYTE *)(v6 + 224) = 0;
    memset(*(void **)(v5 + 1136), 0, 8LL * (unsigned int)(*(_DWORD *)(v5 + 864) + 1));
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  v40 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v41 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v41 <= 0xFu && LockHandle.OldIrql <= 0xFu && v41 >= 2u )
    {
      v42 = KeGetCurrentPrcb();
      v43 = v42->SchedulerAssist;
      v44 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v4 = (v44 & v43[5]) == 0;
      v43[5] &= v44;
      if ( v4 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v42);
      }
    }
  }
  __writecr8(v40);
  if ( v7
    && v55 != 2
    && *v13 <= 1u
    && *(_QWORD *)(v7 + 992) >= (unsigned __int64)*(unsigned int *)(v7 + 1040)
    && *(__int64 *)&SharedUserData.SystemTime.LowPart >= *(_QWORD *)(v7 + 1584) + 5000000LL )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 768), &v73);
    CcNotifyWriteBehindVolume(v7, 32);
    KxReleaseQueuedSpinLock((signed __int64)&v73);
    v45 = v73.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v46 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v46 <= 0xFu && v73.OldIrql <= 0xFu && v46 >= 2u )
      {
        v47 = KeGetCurrentPrcb();
        v48 = v47->SchedulerAssist;
        v49 = ~(unsigned __int16)(-1LL << (v73.OldIrql + 1));
        v4 = (v49 & v48[5]) == 0;
        v48[5] &= v49;
        if ( v4 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v47);
        }
      }
    }
    __writecr8(v45);
  }
  if ( (xmmword_140D1EAD0 & 0x20000) != 0 && v55 == 2 )
  {
    CcLogExtraWBThreadAction(v5, v6, 3);
  }
  result = CcDereferencePartition(v5);
  if ( v7 )
  {
    if ( _InterlockedDecrement64((volatile signed __int64 *)(v7 + 8)) <= -1 )
    {
      __fastfail(0xEu);
    }
  }
  return result;
}
