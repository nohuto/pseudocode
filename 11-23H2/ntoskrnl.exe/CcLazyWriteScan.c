/*
 * XREFs of CcLazyWriteScan
 * Callers:
 *     CcWorkerThread
 * Callees:
 *     CcAdjustThrottleForPartition
 *     CcAllocateWorkQueueEntry
 *     CcCalculatePagesToWrite
 *     CcComputeNextScanTime
 *     CcGetNodeForLazyWrite
 *     CcIncrementWriteBehindPriority
 *     CcPerfLogLazyWriteScan
 *     CcPerfLogLoggedStreamsStats
 *     CcPostDeferredWrites
 *     CcPostWorkQueue
 *     CcRescheduleLazyWriteScan
 *     CcScanLogHandleList
 *     CcSetLazyWriteScanQueuedInternal
 *     CcShouldLazyWriteCacheMap
 *     CcUpdateTimeOnLogHandles
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

void __fastcall CcLazyWriteScan(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v8; // r15d
  unsigned __int64 v9; // r9
  __int64 *v10; // rsi
  __int64 *v11; // rcx
  unsigned __int64 v12; // r10
  __int64 v13; // r8
  __int64 v14; // rax
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v22; // eax
  bool v23; // zf
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  unsigned __int64 v27; // rbx
  unsigned __int8 v28; // al
  struct _KPRCB *v29; // r9
  _DWORD *v30; // r8
  int v31; // eax
  __int64 ****v32; // rcx
  __int64 ***v33; // rax
  __int64 **v34; // rdx
  _QWORD *v35; // rdx
  unsigned int v36; // eax
  int v37; // r9d
  unsigned int v38; // ebx
  __int64 v39; // rcx
  __int64 v40; // r12
  __int64 v41; // rax
  __int64 v42; // rbx
  __int64 v43; // r13
  __int64 v44; // rdx
  unsigned __int64 v45; // rax
  __int64 v46; // r9
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // r9
  unsigned __int8 v50; // cf
  __int64 v51; // rcx
  __int64 v52; // rax
  int v53; // ecx
  unsigned int v54; // eax
  unsigned int v55; // ecx
  unsigned int v56; // eax
  __int64 v57; // rcx
  _QWORD *v58; // rax
  __int64 *v59; // rax
  unsigned __int64 v60; // r15
  unsigned __int8 v61; // cl
  struct _KPRCB *v62; // r10
  _DWORD *v63; // r9
  int v64; // eax
  int WorkQueueEntry; // eax
  KSPIN_LOCK *v66; // rcx
  __int64 *v67; // r15
  int v68; // ecx
  __int64 v69; // rdx
  __int64 v70; // rdx
  int v71; // ecx
  unsigned __int64 v72; // r15
  unsigned __int8 v73; // al
  struct _KPRCB *v74; // r10
  _DWORD *v75; // r9
  int v76; // eax
  __int64 v77; // rcx
  _QWORD *v78; // rax
  __int64 v79; // rax
  __int64 *v80; // rcx
  char v81; // bl
  __int64 v82; // rax
  __int64 v83; // rdx
  __int64 v84; // r8
  __int64 v85; // r9
  unsigned __int64 v86; // rbx
  unsigned __int8 v87; // al
  struct _KPRCB *v88; // r9
  _DWORD *v89; // r8
  int v90; // eax
  char v91; // [rsp+60h] [rbp-39h]
  char v92; // [rsp+61h] [rbp-38h]
  char v93; // [rsp+62h] [rbp-37h]
  unsigned int v94; // [rsp+64h] [rbp-35h] BYREF
  __int64 *v95; // [rsp+68h] [rbp-31h] BYREF
  __int64 **v96; // [rsp+70h] [rbp-29h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-21h] BYREF
  __int64 v98; // [rsp+90h] [rbp-9h]
  __int64 v99; // [rsp+98h] [rbp-1h] BYREF
  __int64 *v100; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v101; // [rsp+A8h] [rbp+Fh]
  __int64 v102[8]; // [rsp+B0h] [rbp+17h] BYREF
  char v103; // [rsp+100h] [rbp+67h]

  v91 = 0;
  v102[0] = 0x7FFFFFFFFFFFFFFFLL;
  v103 = 0;
  v94 = 0;
  v8 = 0;
  v93 = 0;
  v92 = 0;
  v99 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a1 == *((_QWORD *)PspSystemPartition + 1) )
  {
    CcScanLogHandleList(a1, &v94, a4, v102);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
  CcSetLazyWriteScanQueuedInternal((_BYTE *)(a1 + 984), a4, 0);
  v9 = *(unsigned int *)(a1 + 1128);
  v10 = (__int64 *)(a1 + 1056);
  v11 = *(__int64 **)(a1 + 8);
  v12 = *(_QWORD *)(a1 + 1112) / v9;
  *(_QWORD *)(a1 + 1144) = v12;
  v13 = *(_QWORD *)(a1 + 1120) / v9;
  *(_QWORD *)(a1 + 1152) = v13;
  v14 = *v11;
  if ( (unsigned int)v9 <= 1 )
  {
    v17 = *v10;
    v15 = *(_QWORD *)(v14 + 17216);
    v16 = *v10;
  }
  else
  {
    v15 = *(_QWORD *)(v14 + 17216) + v12 * (unsigned int)(v9 - 1);
    v16 = *v10;
    v17 = *v10 + v13 * (unsigned int)(v9 - 1);
  }
  *(_QWORD *)(a1 + 1112) = v15;
  *(_QWORD *)(a1 + 1120) = v17;
  if ( !v16 && !*(_BYTE *)(a1 + 1050) )
  {
    if ( *(_QWORD *)(a1 + 1168) == a1 + 1168 )
    {
      *(_BYTE *)(a1 + 1049) = 0;
      KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v17, v13, v9);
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
          v22 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
          v23 = (v22 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v22;
          if ( v23 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(OldIrql);
      return;
    }
    CcRescheduleLazyWriteScan(a1, 0LL);
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v24, v25, v26);
    v27 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v28 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu && LockHandle.OldIrql <= 0xFu && v28 >= 2u )
      {
        v29 = KeGetCurrentPrcb();
        v30 = v29->SchedulerAssist;
        v31 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v23 = (v31 & v30[5]) == 0;
        v30[5] &= v31;
        if ( v23 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v29);
        }
      }
    }
    __writecr8(v27);
LABEL_124:
    CcPostDeferredWrites(a1, 0LL);
    return;
  }
  v96 = &v95;
  v32 = (__int64 ****)(a1 + 848);
  v95 = (__int64 *)&v95;
  while ( 1 )
  {
    v33 = *v32;
    if ( *v32 == (__int64 ***)v32 )
    {
      break;
    }
    v34 = *v33;
    if ( v33[1] != (__int64 **)v32
      || v34[1] != (__int64 *)v33
      || (*v32 = (__int64 ***)v34, v34[1] = (__int64 *)v32, v35 = v96, *v96 != (__int64 *)&v95) )
    {
LABEL_104:
      __fastfail(3u);
    }
    v33[1] = v96;
    *v33 = &v95;
    *v35 = v33;
    v96 = (__int64 **)v33;
  }
  *(_BYTE *)(a1 + 1050) = 0;
  v36 = CcCalculatePagesToWrite(a1, a4, a1 + 1056, (unsigned __int64 *)(a1 + 1080), 0);
  v37 = *(_DWORD *)(a1 + 976);
  v94 = v36;
  v38 = v36;
  CcAdjustThrottleForPartition((_QWORD *)a1, a1 + 1056, a1 + 1080, v37);
  *(_QWORD *)(a1 + 1064) = *v10;
  v39 = *(_QWORD *)(a1 + 1136);
  *(_DWORD *)(a1 + 1072) = v38;
  *(_DWORD *)(a1 + 976) = v38;
  *(_DWORD *)(v39 + 8LL * *(unsigned int *)(a2 + 152)) = v38;
  *(_QWORD *)(a2 + 216) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
  {
    CcPerfLogLazyWriteScan(
      a3,
      a4,
      *(_DWORD *)(a1 + 976),
      *v10,
      *(_QWORD *)(**(_QWORD **)(a1 + 8) + 17216LL),
      *(_QWORD *)(a1 + 1080),
      (unsigned int)CcNumberOfMappedVacbs,
      *(_QWORD *)(a1 + 1088),
      *(_QWORD *)(a1 + 1096),
      *(_QWORD *)(a1 + 1144),
      *(_QWORD *)(a1 + 1152),
      *(unsigned int *)(a1 + 776));
  }
  v40 = a1 + 680;
  v41 = 0LL;
  v42 = *(_QWORD *)(a1 + 680) - 136LL;
  if ( *(_QWORD *)(a1 + 680) != 136LL )
  {
    do
    {
      v43 = v42 + 136;
      if ( v42 + 136 == v40 )
      {
        break;
      }
      v44 = v42;
      if ( v41 )
      {
        v44 = v41;
      }
      v45 = *(_QWORD *)(v42 + 96) & 0xFFFFFFFFFFFFFFF0uLL;
      v101 = v44;
      if ( CcShouldLazyWriteCacheMap(v42, a1, 0LL, v94, v45, a4) )
      {
        v100 = 0LL;
        v47 = CcGetNodeForLazyWrite(v42);
        v50 = _bittest((const signed __int32 *)(v42 + 152), 0x18u);
        v98 = v47;
        if ( v50 )
        {
          v93 = 1;
          *(_DWORD *)(*(_QWORD *)(v42 + 248) + 144LL) |= 1u;
          v51 = *(_QWORD *)(v42 + 248);
          v52 = *(_QWORD *)(v42 + 264);
          if ( v52 > *(_QWORD *)(v51 + 112) )
          {
            *(_QWORD *)(v51 + 112) = v52;
            if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
            {
              *(_QWORD *)(*(_QWORD *)(v42 + 248) + 128LL) = *(_QWORD *)((*(_QWORD *)(v42 + 96) & 0xFFFFFFFFFFFFFFF0uLL)
                                                                      + 0x18);
            }
          }
        }
        v53 = *(_DWORD *)(v42 + 152);
        v54 = *(_DWORD *)(v42 + 112);
        *(_DWORD *)(v42 + 200) = v54;
        if ( (v53 & 0x200) != 0 && v54 >= 0x40 )
        {
          if ( (v53 & 0x1000000) != 0 && (v48 = *(_QWORD *)(v42 + 248), (v55 = *(_DWORD *)(v48 + 104)) != 0) )
          {
            if ( v54 <= v55 )
            {
              *(_DWORD *)(v48 + 104) = v55 - v54;
            }
            else
            {
              *(_DWORD *)(v48 + 104) = 0;
            }
            ++CcDbgSkippedReductions;
          }
          else
          {
            *(_DWORD *)(v42 + 200) = v54 >> 3;
          }
        }
        if ( !v91 )
        {
          v56 = *(_DWORD *)(v42 + 200);
          if ( v56 < v94 )
          {
            v94 -= v56;
          }
          else
          {
            if ( _bittest((const signed __int32 *)(v42 + 152), 9u) || v101 == v42 && (*(_DWORD *)(v42 + 276) & 0xF) == 0 )
            {
              v103 = 1;
            }
            else
            {
              v57 = *(_QWORD *)v40;
              v58 = *(_QWORD **)(a1 + 688);
              if ( *(_QWORD *)(*(_QWORD *)v40 + 8LL) != v40 )
              {
                goto LABEL_104;
              }
              if ( *v58 != v40 )
              {
                goto LABEL_104;
              }
              *v58 = v57;
              *(_QWORD *)(v57 + 8) = v58;
              v59 = *(__int64 **)(v42 + 144);
              if ( *v59 != v43 )
              {
                goto LABEL_104;
              }
              *(_QWORD *)v40 = v43;
              *(_QWORD *)(a1 + 688) = v59;
              *v59 = v40;
              *(_QWORD *)(v42 + 144) = v40;
            }
            v94 = 0;
            v91 = 1;
          }
        }
        *(_DWORD *)(v42 + 152) |= 0x20u;
        ++*(_DWORD *)(v42 + 112);
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v48, 1LL, v49);
        v60 = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v61 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v61 <= 0xFu && LockHandle.OldIrql <= 0xFu && v61 >= 2u )
          {
            v62 = KeGetCurrentPrcb();
            v63 = v62->SchedulerAssist;
            v64 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v23 = (v64 & v63[5]) == 0;
            v63[5] &= v64;
            if ( v23 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v62);
            }
          }
        }
        __writecr8(v60);
        WorkQueueEntry = CcAllocateWorkQueueEntry(a1, 0LL, v98, (PSLIST_ENTRY *)&v100);
        v66 = (KSPIN_LOCK *)(a1 + 768);
        if ( WorkQueueEntry < 0 )
        {
          KeAcquireInStackQueuedSpinLock(v66, &LockHandle);
          *(_DWORD *)(v42 + 152) &= ~0x20u;
          --*(_DWORD *)(v42 + 112);
          break;
        }
        v67 = v100;
        *((_DWORD *)v100 + 32) = 2;
        v67[2] = v42;
        KeAcquireInStackQueuedSpinLock(v66, &LockHandle);
        v68 = *(_DWORD *)(v42 + 112) - 1;
        v23 = (*(_DWORD *)(v42 + 152) & 0x10000) == 0;
        *(_DWORD *)(v42 + 112) = v68;
        if ( v23 )
        {
          if ( *(_DWORD *)(v42 + 4) || v68 )
          {
            v70 = v98 + 104;
          }
          else
          {
            v70 = v98 + 120;
          }
          *(_QWORD *)(v42 + 504) = v67;
        }
        else
        {
          v69 = v98;
          *(_QWORD *)(v42 + 504) = (unsigned __int64)v67 | 1;
          v70 = v69 + 72;
        }
        CcPostWorkQueue(v67, v70);
        v8 = 0;
        v92 = 1;
      }
      else
      {
        v71 = *(_DWORD *)(v42 + 152);
        if ( (v71 & 0x10020) == 0x10020 )
        {
          CcIncrementWriteBehindPriority(v42);
        }
        else if ( (unsigned int)++v8 >= 0x14 && (v71 & 0x820) == 0 )
        {
          ++*(_DWORD *)(v42 + 112);
          *(_DWORD *)(v42 + 152) = v71 | 0x20;
          KxReleaseQueuedSpinLock((signed __int64)&LockHandle, 1LL, 65568LL, v46);
          v72 = LockHandle.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v73 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v73 <= 0xFu && LockHandle.OldIrql <= 0xFu && v73 >= 2u )
            {
              v74 = KeGetCurrentPrcb();
              v75 = v74->SchedulerAssist;
              v76 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
              v23 = (v76 & v75[5]) == 0;
              v75[5] &= v76;
              if ( v23 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v74);
              }
            }
          }
          __writecr8(v72);
          v8 = 0;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
          *(_DWORD *)(v42 + 152) &= ~0x20u;
          --*(_DWORD *)(v42 + 112);
        }
      }
      v42 = *(_QWORD *)v43 - 136LL;
      if ( v103 )
      {
        v77 = *(_QWORD *)v40;
        v78 = *(_QWORD **)(a1 + 688);
        if ( *(_QWORD *)(*(_QWORD *)v40 + 8LL) != v40 )
        {
          goto LABEL_104;
        }
        if ( *v78 != v40 )
        {
          goto LABEL_104;
        }
        *v78 = v77;
        *(_QWORD *)(v77 + 8) = v78;
        v79 = *(_QWORD *)v43;
        if ( *(_QWORD *)(*(_QWORD *)v43 + 8LL) != v43 )
        {
          goto LABEL_104;
        }
        *(_QWORD *)v40 = v79;
        *(_QWORD *)(a1 + 688) = v43;
        *(_QWORD *)(v79 + 8) = v40;
        *(_QWORD *)v43 = v40;
        v103 = 0;
      }
      v41 = v101;
    }
    while ( v42 != v101 );
  }
  v80 = v95;
  v81 = v92;
  if ( v95 != (__int64 *)&v95 )
  {
    v81 = 1;
  }
  while ( v80 != (__int64 *)&v95 )
  {
    v82 = *v80;
    if ( (__int64 **)v80[1] != &v95 || *(__int64 **)(v82 + 8) != v80 )
    {
      goto LABEL_104;
    }
    v95 = (__int64 *)*v80;
    *(_QWORD *)(v82 + 8) = &v95;
    CcPostWorkQueue(v80, v80[19] + 104);
    v80 = v95;
  }
  if ( (_BYTE)dword_140D1D1EC
    || v81
    || *(_QWORD *)(a1 + 1168) != a1 + 1168
    || (CcComputeNextScanTime(a1, 0LL, v102, &v99), v99 != 0x7FFFFFFFFFFFFFFFLL) )
  {
    CcRescheduleLazyWriteScan(a1, &v99);
    if ( *(_BYTE *)(a1 + 780) )
    {
      *(_BYTE *)(a1 + 780) = 0;
    }
  }
  else
  {
    *(_BYTE *)(a1 + 1049) = 0;
    *(_BYTE *)(a1 + 780) = 1;
  }
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v83, v84, v85);
  v86 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v87 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v87 <= 0xFu && LockHandle.OldIrql <= 0xFu && v87 >= 2u )
    {
      v88 = KeGetCurrentPrcb();
      v89 = v88->SchedulerAssist;
      v90 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v23 = (v90 & v89[5]) == 0;
      v89[5] &= v90;
      if ( v23 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v88);
      }
    }
  }
  __writecr8(v86);
  if ( v93 )
  {
    CcUpdateTimeOnLogHandles(a1);
  }
  if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
  {
    CcPerfLogLoggedStreamsStats(a4, *(_DWORD *)(a1 + 976));
  }
  if ( *(_QWORD *)(a1 + 1168) != a1 + 1168 )
  {
    goto LABEL_124;
  }
}
