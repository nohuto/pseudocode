/*
 * XREFs of CcLazyWriteScanVolume
 * Callers:
 *     CcQuickLazyWriteScanForVolume
 *     CcWorkerThread
 * Callees:
 *     CcAdjustThrottleForVolume
 *     CcAllocateWorkQueueEntry
 *     CcCalculatePagesToWriteForVolume
 *     CcComputeNextScanTime
 *     CcGetNodeForLazyWrite
 *     CcIncrementWriteBehindPriority
 *     CcIsDirtyCachemapListEmptyForVolume
 *     CcPerfLogLazyWriteScan
 *     CcPerfLogLoggedStreamsStats
 *     CcPostDeferredWrites
 *     CcPostWorkQueue
 *     CcPostWorkQueueAsyncLazywrite
 *     CcRescheduleLazyWriteScanOnVolume
 *     CcScanLogHandleList
 *     CcSetLazyWriteScanQueuedInternal
 *     CcShouldLazyWriteCacheMap
 *     CcUpdateTimeOnLogHandles
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall CcLazyWriteScanVolume(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rsi
  int v5; // r12d
  char v6; // r13
  unsigned __int64 v11; // r10
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // rtt
  unsigned __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r9
  __int64 v21; // r8
  _QWORD **v22; // rax
  _QWORD *v23; // rcx
  unsigned int v24; // ebx
  __int64 v25; // rcx
  __int64 *v26; // r14
  __int64 v27; // rdi
  __int64 v28; // rbx
  __int64 v29; // rsi
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // ecx
  __int64 v35; // r14
  __int64 v36; // rcx
  char v37; // bl
  __int64 v38; // rdx
  __int64 v39; // r8
  __int64 v40; // r9
  unsigned __int64 v41; // rbx
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // r13
  int v46; // ecx
  unsigned int v47; // eax
  unsigned __int64 v48; // r14
  __int64 v49; // r14
  KSPIN_LOCK *v50; // rcx
  int v51; // ecx
  bool v52; // zf
  unsigned int v53; // eax
  unsigned __int64 v54; // r14
  unsigned int v55; // ecx
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rcx
  __int64 v60; // r8
  __int64 v61; // r9
  unsigned __int64 OldIrql; // rbx
  __int64 v63; // rcx
  __int64 **v64; // rax
  __int64 **v65; // rax
  __int64 v66; // rcx
  __int64 **v67; // rax
  __int64 v68; // rax
  _QWORD *v69; // rdx
  _QWORD *v70; // rdx
  __int64 v71; // rax
  __int64 v72; // rdx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v76; // eax
  __int64 v77; // rdx
  __int64 v78; // r8
  __int64 v79; // r9
  unsigned __int64 v80; // rbx
  unsigned __int8 v81; // al
  struct _KPRCB *v82; // r9
  _DWORD *v83; // r8
  int v84; // eax
  __int64 v85; // rcx
  unsigned __int8 v86; // cl
  struct _KPRCB *v87; // r10
  _DWORD *v88; // r9
  int v89; // eax
  unsigned __int8 v90; // cl
  struct _KPRCB *v91; // r10
  _DWORD *v92; // r9
  int v93; // eax
  unsigned __int8 v94; // cl
  struct _KPRCB *v95; // r9
  _DWORD *v96; // r8
  int v97; // eax
  char v98; // [rsp+60h] [rbp-39h]
  char v99; // [rsp+61h] [rbp-38h]
  char v100; // [rsp+62h] [rbp-37h]
  unsigned int v101; // [rsp+64h] [rbp-35h] BYREF
  __int64 v102; // [rsp+68h] [rbp-31h]
  _QWORD *v103; // [rsp+70h] [rbp-29h] BYREF
  _QWORD **v104; // [rsp+78h] [rbp-21h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-19h] BYREF
  __int64 v106; // [rsp+98h] [rbp-1h] BYREF
  __int64 v107; // [rsp+A0h] [rbp+7h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+A8h] [rbp+Fh]
  __int64 v109[8]; // [rsp+B0h] [rbp+17h] BYREF
  char v110; // [rsp+100h] [rbp+67h]

  v4 = *(_QWORD *)(a1 + 32);
  v5 = 0;
  v101 = 0;
  v100 = 0;
  v6 = 0;
  v99 = 0;
  v106 = 0LL;
  v98 = 0;
  v109[0] = 0x7FFFFFFFFFFFFFFFLL;
  v110 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v102 = v4;
  if ( v4 == *((_QWORD *)PspSystemPartition + 1) )
  {
    CcScanLogHandleList(v4, &v101, a4, v109);
  }
  SpinLock = (PKSPIN_LOCK)(v4 + 768);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 768), &LockHandle);
  CcSetLazyWriteScanQueuedInternal((_BYTE *)(a1 + 920), a4, 0);
  v11 = *(unsigned int *)(a1 + 1064);
  v12 = *(_QWORD *)(a1 + 1048) / v11;
  *(_QWORD *)(a1 + 1080) = v12;
  v13 = v12;
  v14 = *(_QWORD *)(a1 + 1056);
  *(_QWORD *)(a1 + 1088) = v14 / v11;
  v15 = v14 / v11;
  v16 = **(_QWORD **)(v4 + 8);
  if ( (unsigned int)v11 <= 1 )
  {
    v21 = *(_QWORD *)(a1 + 992);
    v20 = *(_QWORD *)(v16 + 17216);
    v19 = v21;
  }
  else
  {
    v17 = *(_QWORD *)(v16 + 17216);
    v18 = (unsigned int)(v11 - 1);
    v19 = *(_QWORD *)(a1 + 992);
    v20 = v17 + v18 * v13;
    v21 = v19 + v18 * v15;
  }
  *(_QWORD *)(a1 + 1048) = v20;
  *(_QWORD *)(a1 + 1056) = v21;
  if ( !v19 && CcIsDirtyCachemapListEmptyForVolume(a1) && !*(_BYTE *)(a1 + 986) )
  {
    if ( *(_QWORD *)(a1 + 1104) == a1 + 1104 )
    {
      *(_BYTE *)(a1 + 985) = 0;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v58, v60, v61);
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
          v76 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v52 = (v76 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v76;
          if ( v52 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      return;
    }
    CcRescheduleLazyWriteScanOnVolume(v59, 0LL);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v77, v78, v79);
    v80 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v81 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v81 <= 0xFu && LockHandle.OldIrql <= 0xFu && v81 >= 2u )
      {
        v82 = KeGetCurrentPrcb();
        v83 = v82->SchedulerAssist;
        v84 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v52 = (v84 & v83[5]) == 0;
        v83[5] &= v84;
        if ( v52 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v82);
        }
      }
    }
    __writecr8(v80);
    v85 = v4;
LABEL_135:
    CcPostDeferredWrites(v85, a1);
    return;
  }
  *(_QWORD *)(a1 + 1584) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  v104 = &v103;
  v103 = &v103;
  v22 = (_QWORD **)(a1 + 784);
  while ( 1 )
  {
    v23 = *v22;
    if ( *v22 == v22 )
    {
      break;
    }
    v69 = (_QWORD *)*v23;
    if ( (_QWORD **)v23[1] != v22 || (_QWORD *)v69[1] != v23 || (*v22 = v69, v69[1] = v22, v70 = v104, *v104 != &v103) )
    {
LABEL_96:
      __fastfail(3u);
    }
    v23[1] = v104;
    *v23 = &v103;
    *v70 = v23;
    v104 = (_QWORD **)v23;
  }
  *(_BYTE *)(a1 + 986) = 0;
  v101 = CcCalculatePagesToWriteForVolume(a1, a4);
  v24 = v101;
  CcAdjustThrottleForVolume(a1);
  *(_QWORD *)(a1 + 1000) = *(_QWORD *)(a1 + 992);
  v25 = *(_QWORD *)(a1 + 1072);
  *(_DWORD *)(a1 + 1008) = v24;
  *(_DWORD *)(a1 + 912) = v24;
  *(_DWORD *)(v25 + 8LL * *(unsigned int *)(a2 + 152)) = v24;
  *(_QWORD *)(a2 + 216) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
  {
    CcPerfLogLazyWriteScan(
      a3,
      a4,
      *(_DWORD *)(a1 + 912),
      *(_QWORD *)(a1 + 992),
      *(_QWORD *)(**(_QWORD **)(v4 + 8) + 17216LL),
      *(_QWORD *)(a1 + 1016),
      (unsigned int)CcNumberOfMappedVacbs,
      *(_QWORD *)(a1 + 1024),
      *(_QWORD *)(a1 + 1032),
      *(_QWORD *)(a1 + 1080),
      *(_QWORD *)(a1 + 1088),
      *(unsigned int *)(a1 + 704));
  }
  v26 = (__int64 *)(a1 + 664);
  v27 = 0LL;
  v28 = *(_QWORD *)(a1 + 664) - 568LL;
  if ( *(_QWORD *)(a1 + 664) != 568LL )
  {
    do
    {
      v29 = v28 + 568;
      v30 = v27;
      if ( (__int64 *)(v28 + 568) == v26 )
      {
        break;
      }
      v27 = v28;
      if ( v30 )
      {
        v27 = v30;
      }
      if ( v29 != a1 + 640 )
      {
        if ( CcShouldLazyWriteCacheMap(v28, 0LL, a1, v101, *(_QWORD *)(v28 + 96) & 0xFFFFFFFFFFFFFFF0uLL, a4) )
        {
          v5 = 0;
          v107 = 0LL;
          v45 = CcGetNodeForLazyWrite(v28);
          if ( (*(_DWORD *)(v28 + 152) & 0x1000000) != 0 )
          {
            v100 = 1;
            *(_DWORD *)(*(_QWORD *)(v28 + 248) + 144LL) |= 1u;
            v56 = *(_QWORD *)(v28 + 248);
            v57 = *(_QWORD *)(v28 + 264);
            if ( v57 > *(_QWORD *)(v56 + 112) )
            {
              *(_QWORD *)(v56 + 112) = v57;
              if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
              {
                *(_QWORD *)(*(_QWORD *)(v28 + 248) + 128LL) = *(_QWORD *)((*(_QWORD *)(v28 + 96) & 0xFFFFFFFFFFFFFFF0uLL)
                                                                        + 0x18);
              }
            }
          }
          v46 = *(_DWORD *)(v28 + 152);
          v47 = *(_DWORD *)(v28 + 112);
          *(_DWORD *)(v28 + 200) = v47;
          if ( (v46 & 0x200) != 0 && v47 >= 0x40 )
          {
            if ( (v46 & 0x1000000) != 0 && (v42 = *(_QWORD *)(v28 + 248), (v55 = *(_DWORD *)(v42 + 104)) != 0) )
            {
              if ( v47 <= v55 )
              {
                *(_DWORD *)(v42 + 104) = v55 - v47;
              }
              else
              {
                *(_DWORD *)(v42 + 104) = 0;
              }
              ++CcDbgSkippedReductions;
            }
            else
            {
              *(_DWORD *)(v28 + 200) = v47 >> 3;
            }
          }
          if ( !v98 )
          {
            v53 = *(_DWORD *)(v28 + 200);
            if ( v53 >= v101 )
            {
              if ( (*(_DWORD *)(v28 + 152) & 0x200) != 0 || v27 == v28 && (*(_DWORD *)(v28 + 276) & 0xF) == 0 )
              {
                v110 = 1;
              }
              else
              {
                v63 = *v26;
                v64 = (__int64 **)v26[1];
                if ( *(__int64 **)(*v26 + 8) != v26 )
                {
                  goto LABEL_96;
                }
                if ( *v64 != v26 )
                {
                  goto LABEL_96;
                }
                *v64 = (__int64 *)v63;
                *(_QWORD *)(v63 + 8) = v64;
                v65 = *(__int64 ***)(v28 + 576);
                if ( *v65 != (__int64 *)v29 )
                {
                  goto LABEL_96;
                }
                *v26 = v29;
                v26[1] = (__int64)v65;
                *v65 = v26;
                *(_QWORD *)(v28 + 576) = v26;
              }
              v101 = 0;
              v98 = 1;
            }
            else
            {
              v101 -= v53;
            }
          }
          *(_DWORD *)(v28 + 152) |= 0x20u;
          ++*(_DWORD *)(v28 + 112);
          KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v42, v43, v44);
          v48 = LockHandle.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v86 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v86 <= 0xFu && LockHandle.OldIrql <= 0xFu && v86 >= 2u )
            {
              v87 = KeGetCurrentPrcb();
              v88 = v87->SchedulerAssist;
              v89 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
              v52 = (v89 & v88[5]) == 0;
              v88[5] &= v89;
              if ( v52 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v87);
              }
            }
          }
          __writecr8(v48);
          v35 = v102;
          if ( (int)CcAllocateWorkQueueEntry(v102, a1, v45, (PSLIST_ENTRY *)&v107) < 0 )
          {
            KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v35 + 768), &LockHandle);
            *(_DWORD *)(v28 + 152) &= ~0x20u;
            --*(_DWORD *)(v28 + 112);
            goto LABEL_21;
          }
          v49 = v107;
          v50 = SpinLock;
          *(_DWORD *)(v107 + 128) = 2;
          *(_QWORD *)(v49 + 16) = v28;
          KeAcquireInStackQueuedSpinLock(v50, &LockHandle);
          v51 = *(_DWORD *)(v28 + 112) - 1;
          v52 = (*(_DWORD *)(v28 + 152) & 0x10000) == 0;
          *(_DWORD *)(v28 + 112) = v51;
          if ( !v52 )
          {
            *(_QWORD *)(v28 + 504) = v49 | 1;
            CcPostWorkQueue((__int64 *)v49, v45 + 72);
            goto LABEL_43;
          }
          if ( !*(_DWORD *)(v28 + 4) && !v51 )
          {
            *(_QWORD *)(v28 + 504) = v49;
            CcPostWorkQueue((__int64 *)v49, v45 + 120);
            goto LABEL_43;
          }
          *(_QWORD *)(v28 + 504) = v49;
          if ( (*(_DWORD *)(a1 + 1600) & 1) != 0 )
          {
            *(_DWORD *)(v49 + 128) = 7;
            *(_QWORD *)(v49 + 24) = v28;
            *(_QWORD *)(v49 + 16) = 0LL;
            CcPostWorkQueueAsyncLazywrite(v49, v45 + 312);
LABEL_43:
            v6 = v110;
            v99 = 1;
LABEL_44:
            v26 = (__int64 *)(a1 + 664);
            goto LABEL_18;
          }
          CcPostWorkQueue((__int64 *)v49, v45 + 104);
          v6 = v110;
          v26 = (__int64 *)(a1 + 664);
          v99 = 1;
        }
        else
        {
          v34 = *(_DWORD *)(v28 + 152);
          if ( (v34 & 0x10020) == 0x10020 )
          {
            CcIncrementWriteBehindPriority(v28);
          }
          else if ( (unsigned int)++v5 >= 0x14 && (v34 & 0x20) == 0 )
          {
            ++*(_DWORD *)(v28 + 112);
            *(_DWORD *)(v28 + 152) = v34 | 0x20;
            KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v31, v32, v33);
            v54 = LockHandle.OldIrql;
            if ( (_DWORD)KiIrqlFlags )
            {
              v90 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v90 <= 0xFu && LockHandle.OldIrql <= 0xFu && v90 >= 2u )
              {
                v91 = KeGetCurrentPrcb();
                v92 = v91->SchedulerAssist;
                v93 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
                v52 = (v93 & v92[5]) == 0;
                v92[5] &= v93;
                if ( v52 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v91);
                }
              }
            }
            __writecr8(v54);
            v5 = 0;
            KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
            *(_DWORD *)(v28 + 152) &= ~0x20u;
            --*(_DWORD *)(v28 + 112);
            goto LABEL_44;
          }
        }
      }
LABEL_18:
      v28 = *(_QWORD *)v29 - 568LL;
      if ( v6 )
      {
        v66 = *v26;
        v67 = (__int64 **)v26[1];
        if ( *(__int64 **)(*v26 + 8) != v26 )
        {
          goto LABEL_96;
        }
        if ( *v67 != v26 )
        {
          goto LABEL_96;
        }
        *v67 = (__int64 *)v66;
        *(_QWORD *)(v66 + 8) = v67;
        v68 = *(_QWORD *)v29;
        if ( *(_QWORD *)(*(_QWORD *)v29 + 8LL) != v29 )
        {
          goto LABEL_96;
        }
        *v26 = v68;
        v6 = 0;
        v26[1] = v29;
        *(_QWORD *)(v68 + 8) = v26;
        *(_QWORD *)v29 = v26;
        v110 = 0;
      }
    }
    while ( v28 != v27 );
  }
  v35 = v102;
LABEL_21:
  v36 = (__int64)v103;
  if ( v103 == &v103 )
  {
    v37 = v99;
  }
  else
  {
    v37 = 1;
  }
  while ( (_QWORD **)v36 != &v103 )
  {
    v71 = *(_QWORD *)v36;
    if ( *(_QWORD ***)(v36 + 8) != &v103 || *(_QWORD *)(v71 + 8) != v36 )
    {
      goto LABEL_96;
    }
    v103 = *(_QWORD **)v36;
    *(_QWORD *)(v71 + 8) = &v103;
    v72 = *(_QWORD *)(v36 + 152);
    if ( (*(_DWORD *)(a1 + 1600) & 2) != 0 )
    {
      CcPostWorkQueueAsyncLazywrite(v36, v72 + 312);
    }
    else
    {
      CcPostWorkQueue((__int64 *)v36, v72 + 104);
    }
    v36 = (__int64)v103;
  }
  if ( (_BYTE)dword_140D1D1EC
    || v37
    || *(_QWORD *)(a1 + 1104) != a1 + 1104
    || (CcComputeNextScanTime(v35, a1, v109, &v106), v106 != 0x7FFFFFFFFFFFFFFFLL) )
  {
    CcRescheduleLazyWriteScanOnVolume(a1, &v106);
    if ( *(_BYTE *)(a1 + 708) )
    {
      *(_BYTE *)(a1 + 708) = 0;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 708) = 1;
    *(_BYTE *)(v35 + 1049) = 0;
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v38, v39, v40);
  v41 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v94 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v94 <= 0xFu && LockHandle.OldIrql <= 0xFu && v94 >= 2u )
    {
      v95 = KeGetCurrentPrcb();
      v96 = v95->SchedulerAssist;
      v97 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v52 = (v97 & v96[5]) == 0;
      v96[5] &= v97;
      if ( v52 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v95);
      }
    }
  }
  __writecr8(v41);
  if ( v100 )
  {
    CcUpdateTimeOnLogHandles(v35);
  }
  if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
  {
    CcPerfLogLoggedStreamsStats(a4, *(_DWORD *)(v35 + 976));
  }
  if ( *(_QWORD *)(a1 + 1104) != a1 + 1104 )
  {
    v85 = v35;
    goto LABEL_135;
  }
}
