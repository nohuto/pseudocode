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
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // rax
  __int64 *v12; // rcx
  __int64 v13; // rdx
  _DWORD *v14; // rcx
  _DWORD *v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 **v19; // r15
  int v20; // eax
  __int64 *v21; // r10
  __int64 v22; // rax
  _QWORD *v23; // r12
  _QWORD *v24; // r15
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  _QWORD *v28; // rax
  __int64 *v29; // r10
  __int64 v30; // rcx
  char v31; // r15
  volatile signed __int32 *v32; // rax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v37; // eax
  int v38; // r9d
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v40; // ebx
  struct _KTHREAD *v41; // rax
  volatile signed __int32 *v42; // rax
  __int64 *v43; // rcx
  unsigned __int64 v44; // rdi
  unsigned __int8 v45; // al
  struct _KPRCB *v46; // r10
  _DWORD *v47; // r9
  int v48; // eax
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // r9
  unsigned __int64 v52; // rbx
  unsigned __int8 v53; // al
  struct _KPRCB *v54; // r10
  _DWORD *v55; // r9
  int v56; // eax
  char result; // al
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-128h]
  char v59; // [rsp+30h] [rbp-118h]
  char v60; // [rsp+31h] [rbp-117h]
  char v61; // [rsp+32h] [rbp-116h]
  int v62; // [rsp+38h] [rbp-110h]
  __int64 v63; // [rsp+40h] [rbp-108h]
  __int64 v64; // [rsp+48h] [rbp-100h] BYREF
  _QWORD *v65; // [rsp+50h] [rbp-F8h]
  int v66; // [rsp+58h] [rbp-F0h]
  _QWORD *v67; // [rsp+60h] [rbp-E8h]
  _QWORD *v68; // [rsp+68h] [rbp-E0h]
  __int64 v69; // [rsp+70h] [rbp-D8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-D0h] BYREF
  _QWORD *v71; // [rsp+90h] [rbp-B8h] BYREF
  __int64 *v72; // [rsp+98h] [rbp-B0h]
  _QWORD *v73; // [rsp+A0h] [rbp-A8h]
  __int64 v74; // [rsp+A8h] [rbp-A0h]
  __int64 v75; // [rsp+B0h] [rbp-98h]
  __int64 v76; // [rsp+B8h] [rbp-90h]
  __int64 v77; // [rsp+C0h] [rbp-88h]
  __int64 v78; // [rsp+C8h] [rbp-80h]
  _QWORD *v79; // [rsp+D0h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE v80; // [rsp+D8h] [rbp-70h] BYREF
  _QWORD v81[2]; // [rsp+F8h] [rbp-50h] BYREF
  _QWORD v82[2]; // [rsp+108h] [rbp-40h] BYREF

  v68 = (_QWORD *)a1;
  v1 = 0LL;
  NextWorkQueueEntry = 0LL;
  v60 = 0;
  v64 = 0LL;
  v74 = a1;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v80, 0, sizeof(v80));
  v65 = 0LL;
  v3 = *(_DWORD *)(a1 + 32);
  v62 = v3;
  v66 = v3;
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
  v61 = v4;
  v5 = *(_QWORD *)(a1 + 56);
  v75 = v5;
  v6 = *(_QWORD *)(a1 + 72);
  v76 = v6;
  v69 = v6;
  v72 = (__int64 *)(a1 + 64);
  v7 = *(_QWORD *)(a1 + 64);
  v63 = v7;
  v77 = v7;
  while ( 1 )
  {
    v8 = 0;
    v59 = 0;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 832), &LockHandle);
    if ( v60 )
    {
      *(_BYTE *)(v6 + 196) = 0;
      v60 = 0;
      CcReEngageWorkerThreads(v5, v6, *(_DWORD *)(v6 + 180), *(_DWORD *)(v6 + 184));
    }
    if ( v65 == (_QWORD *)35422 )
    {
      if ( *((_DWORD *)NextWorkQueueEntry + 32) == 2 )
      {
        *(_QWORD *)(NextWorkQueueEntry[2] + 504LL) = NextWorkQueueEntry;
      }
      v11 = (_QWORD *)v1[1];
      if ( (_QWORD *)*v11 != v1 )
      {
        goto LABEL_102;
      }
      *NextWorkQueueEntry = v1;
      NextWorkQueueEntry[1] = v11;
      *v11 = NextWorkQueueEntry;
      v1[1] = NextWorkQueueEntry;
      v65 = 0LL;
    }
    if ( v62 == 2 )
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
      v67 = v1;
      if ( CcShouldWorkOnThisQueue(v5, v6, (__int64)v1, v61) )
      {
        NextWorkQueueEntry = CcFindNextWorkQueueEntry(v17, v16, v1);
        v73 = NextWorkQueueEntry;
        if ( NextWorkQueueEntry )
        {
          break;
        }
      }
LABEL_19:
      if ( v62 != 2 )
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
            v19 = (__int64 **)(v6 + 136);
            if ( *v19 != (__int64 *)v19 )
            {
              v20 = CcOkToAddWriteBehindThread(v5, v18);
              *(_QWORD *)(v6 + 216) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
              if ( *(_DWORD *)(v6 + 152) && v20 == 3 )
              {
                *(_BYTE *)(v6 + 225) = 1;
              }
              if ( v20 == 2 )
              {
                v21 = *v19;
                v22 = **v19;
                if ( (__int64 **)(*v19)[1] != v19 || *(__int64 **)(v22 + 8) != v21 )
                {
                  goto LABEL_102;
                }
                *v19 = (__int64 *)v22;
                *(_QWORD *)(v22 + 8) = v19;
                ++*(_DWORD *)(v6 + 152);
                if ( _InterlockedIncrement64((volatile signed __int64 *)(v5 + 1296)) <= 1 )
                {
                  __fastfail(0xEu);
                }
                if ( v7 && _InterlockedIncrement64((volatile signed __int64 *)(v7 + 8)) <= 1 )
                {
                  __fastfail(0xEu);
                }
                *v21 = 0LL;
                ExQueueWorkItemToPartition(v21, 0, *(_DWORD *)(v6 + 24), *(_QWORD *)(v5 + 8));
                v59 = 1;
              }
            }
          }
        }
      }
    }
    v23 = (_QWORD *)(v6 + 104);
    v78 = v6 + 104;
    if ( v1 == (_QWORD *)(v6 + 104) )
    {
      v24 = (_QWORD *)(v6 + 208);
      *(_QWORD *)(v6 + 208) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    else
    {
      v24 = (_QWORD *)(v69 + 208);
    }
    if ( CcIsWriteBehindThreadpoolAtLowPriority(v5)
      || *(__int64 *)&SharedUserData.SystemTime.LowPart < *v24 + (unsigned int)CcExtraWBThreadDelay
      || *(_QWORD *)(v6 + 56) != v6 + 56
      || (_QWORD *)*v23 == v23
      || (v28 = (_QWORD *)(v6 + 136), v29 = *(__int64 **)(v6 + 136), v29 == (__int64 *)(v6 + 136))
      || *(_DWORD *)(v6 + 152) )
    {
      v31 = v59;
    }
    else
    {
      v30 = *v29;
      if ( (_QWORD *)v29[1] != v28 || *(__int64 **)(v30 + 8) != v29 )
      {
        goto LABEL_102;
      }
      *v28 = v30;
      *(_QWORD *)(v30 + 8) = v28;
      ++*(_DWORD *)(v6 + 152);
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v5 + 1296)) <= 1 )
      {
        __fastfail(0xEu);
      }
      if ( v63 && _InterlockedIncrement64((volatile signed __int64 *)(v63 + 8)) <= 1 )
      {
        __fastfail(0xEu);
      }
      *v29 = 0LL;
      ExQueueWorkItemToPartition(v29, 0, *(_DWORD *)(v6 + 24), *(_QWORD *)(v5 + 8));
      *v24 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      v31 = 1;
    }
    if ( v1 == v23 || (v32 = (volatile signed __int32 *)(v6 + 192), v1 == (_QWORD *)(v6 + 120)) )
    {
      v32 = (volatile signed __int32 *)(v6 + 188);
    }
    _InterlockedIncrement(v32);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v25, v26, v27);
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
        v37 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v4 = (v37 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v37;
        if ( v4 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
    if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
    {
      if ( v31 )
      {
        CcLogExtraWBThreadAction(v5, v6, 2);
      }
      if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
      {
        v71 = NextWorkQueueEntry;
        v81[0] = &v71;
        v81[1] = 8LL;
        EtwTraceKernelEvent((__int64)v81, 1u, 0x80020000, 5633, 4200706);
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
        v40 = 0;
        do
        {
          v65 = NextWorkQueueEntry;
          CcWriteBehind(NextWorkQueueEntry[2], (__int64)&v64, v6);
          if ( v40 >= 0xA )
          {
            break;
          }
          ++v40;
        }
        while ( v65 == (_QWORD *)35422 );
        v41 = KeGetCurrentThread();
        *((_DWORD *)&v41[1].SwapListEntry + 3) &= ~2u;
        break;
      case 3:
        v38 = *((_DWORD *)NextWorkQueueEntry + 4);
        if ( *v72 )
        {
          CcLazyWriteScanVolume(*v72, v6, (__int64)NextWorkQueueEntry, v38, BugCheckParameter4);
        }
        else
        {
          CcLazyWriteScan(v5, v6, (__int64)NextWorkQueueEntry, v38);
        }
        break;
      case 4:
        KeSetEvent((PRKEVENT)NextWorkQueueEntry[2], 0, 0);
        v60 = 1;
        break;
    }
    if ( v1 == v23 || (v42 = (volatile signed __int32 *)(v6 + 192), v1 == (_QWORD *)(v6 + 120)) )
    {
      v42 = (volatile signed __int32 *)(v6 + 188);
    }
    _InterlockedDecrement(v42);
    if ( v65 == (_QWORD *)35422 )
    {
      v7 = v63;
      if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
      {
        CcPerfLogWorkItemEnqueue((__int64)v1, (__int64)NextWorkQueueEntry, 1, 0);
      }
    }
    else
    {
      if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
      {
        v79 = NextWorkQueueEntry;
        v82[0] = &v79;
        v82[1] = 8LL;
        EtwTraceKernelEvent((__int64)v82, 1u, 0x80020000, 5634, 4200706);
      }
      CcFreeWorkQueueEntry((PSLIST_ENTRY)NextWorkQueueEntry);
      v7 = v63;
    }
  }
  if ( !*(_BYTE *)(v6 + 225) )
  {
    goto LABEL_19;
  }
  *(_BYTE *)(v6 + 225) = 0;
LABEL_16:
  if ( v62 != 2 )
  {
    v43 = *(__int64 **)(v6 + 64);
    if ( *v43 == v6 + 56 )
    {
      v13 = (__int64)v68;
      *v68 = v6 + 56;
      *(_QWORD *)(v13 + 8) = v43;
      *v43 = v13;
      *(_QWORD *)(v6 + 64) = v13;
      v15 = (_DWORD *)(v6 + 48);
      --*(_DWORD *)(v6 + 48);
      v14 = (_DWORD *)(v69 + 152);
      goto LABEL_104;
    }
LABEL_102:
    __fastfail(3u);
  }
  v12 = *(__int64 **)(v6 + 144);
  if ( *v12 != v6 + 136 )
  {
    goto LABEL_102;
  }
  v13 = (__int64)v68;
  *v68 = v6 + 136;
  *(_QWORD *)(v13 + 8) = v12;
  *v12 = v13;
  *(_QWORD *)(v6 + 144) = v13;
  v14 = (_DWORD *)(v6 + 152);
  --*(_DWORD *)(v6 + 152);
  v15 = (_DWORD *)(v69 + 48);
LABEL_104:
  if ( *(_BYTE *)(v6 + 224) && !*v14 && *v15 <= 1u )
  {
    *(_BYTE *)(v6 + 224) = 0;
    memset(*(void **)(v5 + 1136), 0, 8LL * (unsigned int)(*(_DWORD *)(v5 + 864) + 1));
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v13, v9, v10);
  v44 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v45 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v45 <= 0xFu && LockHandle.OldIrql <= 0xFu && v45 >= 2u )
    {
      v46 = KeGetCurrentPrcb();
      v47 = v46->SchedulerAssist;
      v48 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v4 = (v48 & v47[5]) == 0;
      v47[5] &= v48;
      if ( v4 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v46);
      }
    }
  }
  __writecr8(v44);
  if ( v7
    && v62 != 2
    && *v15 <= 1u
    && *(_QWORD *)(v7 + 992) >= (unsigned __int64)*(unsigned int *)(v7 + 1040)
    && *(__int64 *)&SharedUserData.SystemTime.LowPart >= *(_QWORD *)(v7 + 1584) + 5000000LL )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 768), &v80);
    CcNotifyWriteBehindVolume(v7, 32);
    KxReleaseQueuedSpinLock((signed __int64)&v80, v49, v50, v51);
    v52 = v80.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v53 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v53 <= 0xFu && v80.OldIrql <= 0xFu && v53 >= 2u )
      {
        v54 = KeGetCurrentPrcb();
        v55 = v54->SchedulerAssist;
        v56 = ~(unsigned __int16)(-1LL << (v80.OldIrql + 1));
        v4 = (v56 & v55[5]) == 0;
        v55[5] &= v56;
        if ( v4 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v54);
        }
      }
    }
    __writecr8(v52);
  }
  if ( (xmmword_140D1EAD0 & 0x20000) != 0 && v62 == 2 )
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
