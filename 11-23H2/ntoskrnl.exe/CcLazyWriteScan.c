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
  unsigned __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *SchedulerAssist; // r8
  int v22; // eax
  bool v23; // zf
  unsigned __int64 v24; // rbx
  unsigned __int8 v25; // al
  struct _KPRCB *v26; // r9
  _DWORD *v27; // r8
  int v28; // eax
  __int64 ****v29; // rcx
  __int64 ***v30; // rax
  __int64 **v31; // rdx
  _QWORD *v32; // rdx
  unsigned int v33; // eax
  int v34; // r9d
  unsigned int v35; // ebx
  __int64 v36; // rcx
  __int64 v37; // r12
  __int64 v38; // rax
  __int64 v39; // rbx
  __int64 v40; // r13
  __int64 v41; // rdx
  unsigned __int64 v42; // rax
  __int64 v43; // rax
  unsigned __int8 v44; // cf
  __int64 v45; // rcx
  __int64 v46; // rax
  int v47; // ecx
  unsigned int v48; // eax
  __int64 v49; // rdx
  unsigned int v50; // ecx
  unsigned int v51; // eax
  __int64 v52; // rcx
  _QWORD *v53; // rax
  __int64 *v54; // rax
  unsigned __int64 v55; // r15
  unsigned __int8 v56; // cl
  struct _KPRCB *v57; // r10
  _DWORD *v58; // r9
  int v59; // eax
  int WorkQueueEntry; // eax
  KSPIN_LOCK *v61; // rcx
  __int64 *v62; // r15
  int v63; // ecx
  __int64 v64; // rdx
  __int64 v65; // rdx
  int v66; // ecx
  unsigned __int64 v67; // r15
  unsigned __int8 v68; // al
  struct _KPRCB *v69; // r10
  _DWORD *v70; // r9
  int v71; // eax
  __int64 v72; // rcx
  _QWORD *v73; // rax
  __int64 v74; // rax
  __int64 *v75; // rcx
  char v76; // bl
  __int64 v77; // rax
  unsigned __int64 v78; // rbx
  unsigned __int8 v79; // al
  struct _KPRCB *v80; // r9
  _DWORD *v81; // r8
  int v82; // eax
  char v83; // [rsp+60h] [rbp-39h]
  char v84; // [rsp+61h] [rbp-38h]
  char v85; // [rsp+62h] [rbp-37h]
  unsigned int v86; // [rsp+64h] [rbp-35h] BYREF
  __int64 *v87; // [rsp+68h] [rbp-31h] BYREF
  __int64 **v88; // [rsp+70h] [rbp-29h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-21h] BYREF
  __int64 v90; // [rsp+90h] [rbp-9h]
  __int64 v91; // [rsp+98h] [rbp-1h] BYREF
  __int64 *v92; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v93; // [rsp+A8h] [rbp+Fh]
  __int64 v94[8]; // [rsp+B0h] [rbp+17h] BYREF
  char v95; // [rsp+100h] [rbp+67h]

  v83 = 0;
  v94[0] = 0x7FFFFFFFFFFFFFFFLL;
  v95 = 0;
  v86 = 0;
  v8 = 0;
  v85 = 0;
  v84 = 0;
  v91 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a1 == *((_QWORD *)PspSystemPartition + 1) )
  {
    CcScanLogHandleList(a1, &v86, a4, v94);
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
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
    v24 = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      v25 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v25 <= 0xFu && LockHandle.OldIrql <= 0xFu && v25 >= 2u )
      {
        v26 = KeGetCurrentPrcb();
        v27 = v26->SchedulerAssist;
        v28 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v23 = (v28 & v27[5]) == 0;
        v27[5] &= v28;
        if ( v23 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v26);
        }
      }
    }
    __writecr8(v24);
LABEL_124:
    CcPostDeferredWrites(a1, 0LL);
    return;
  }
  v88 = &v87;
  v29 = (__int64 ****)(a1 + 848);
  v87 = (__int64 *)&v87;
  while ( 1 )
  {
    v30 = *v29;
    if ( *v29 == (__int64 ***)v29 )
    {
      break;
    }
    v31 = *v30;
    if ( v30[1] != (__int64 **)v29
      || v31[1] != (__int64 *)v30
      || (*v29 = (__int64 ***)v31, v31[1] = (__int64 *)v29, v32 = v88, *v88 != (__int64 *)&v87) )
    {
LABEL_104:
      __fastfail(3u);
    }
    v30[1] = v88;
    *v30 = &v87;
    *v32 = v30;
    v88 = (__int64 **)v30;
  }
  *(_BYTE *)(a1 + 1050) = 0;
  v33 = CcCalculatePagesToWrite(a1, a4, a1 + 1056, (unsigned __int64 *)(a1 + 1080), 0);
  v34 = *(_DWORD *)(a1 + 976);
  v86 = v33;
  v35 = v33;
  CcAdjustThrottleForPartition((_QWORD *)a1, a1 + 1056, a1 + 1080, v34);
  *(_QWORD *)(a1 + 1064) = *v10;
  v36 = *(_QWORD *)(a1 + 1136);
  *(_DWORD *)(a1 + 1072) = v35;
  *(_DWORD *)(a1 + 976) = v35;
  *(_DWORD *)(v36 + 8LL * *(unsigned int *)(a2 + 152)) = v35;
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
  v37 = a1 + 680;
  v38 = 0LL;
  v39 = *(_QWORD *)(a1 + 680) - 136LL;
  if ( *(_QWORD *)(a1 + 680) != 136LL )
  {
    do
    {
      v40 = v39 + 136;
      if ( v39 + 136 == v37 )
      {
        break;
      }
      v41 = v39;
      if ( v38 )
      {
        v41 = v38;
      }
      v42 = *(_QWORD *)(v39 + 96) & 0xFFFFFFFFFFFFFFF0uLL;
      v93 = v41;
      if ( CcShouldLazyWriteCacheMap(v39, a1, 0LL, v86, v42, a4) )
      {
        v92 = 0LL;
        v43 = CcGetNodeForLazyWrite(v39);
        v44 = _bittest((const signed __int32 *)(v39 + 152), 0x18u);
        v90 = v43;
        if ( v44 )
        {
          v85 = 1;
          *(_DWORD *)(*(_QWORD *)(v39 + 248) + 144LL) |= 1u;
          v45 = *(_QWORD *)(v39 + 248);
          v46 = *(_QWORD *)(v39 + 264);
          if ( v46 > *(_QWORD *)(v45 + 112) )
          {
            *(_QWORD *)(v45 + 112) = v46;
            if ( (xmmword_140D1EAD0 & 0x20000) != 0 )
            {
              *(_QWORD *)(*(_QWORD *)(v39 + 248) + 128LL) = *(_QWORD *)((*(_QWORD *)(v39 + 96) & 0xFFFFFFFFFFFFFFF0uLL)
                                                                      + 0x18);
            }
          }
        }
        v47 = *(_DWORD *)(v39 + 152);
        v48 = *(_DWORD *)(v39 + 112);
        *(_DWORD *)(v39 + 200) = v48;
        if ( (v47 & 0x200) != 0 && v48 >= 0x40 )
        {
          if ( (v47 & 0x1000000) != 0 && (v49 = *(_QWORD *)(v39 + 248), (v50 = *(_DWORD *)(v49 + 104)) != 0) )
          {
            if ( v48 <= v50 )
            {
              *(_DWORD *)(v49 + 104) = v50 - v48;
            }
            else
            {
              *(_DWORD *)(v49 + 104) = 0;
            }
            ++CcDbgSkippedReductions;
          }
          else
          {
            *(_DWORD *)(v39 + 200) = v48 >> 3;
          }
        }
        if ( !v83 )
        {
          v51 = *(_DWORD *)(v39 + 200);
          if ( v51 < v86 )
          {
            v86 -= v51;
          }
          else
          {
            if ( _bittest((const signed __int32 *)(v39 + 152), 9u) || v93 == v39 && (*(_DWORD *)(v39 + 276) & 0xF) == 0 )
            {
              v95 = 1;
            }
            else
            {
              v52 = *(_QWORD *)v37;
              v53 = *(_QWORD **)(a1 + 688);
              if ( *(_QWORD *)(*(_QWORD *)v37 + 8LL) != v37 )
              {
                goto LABEL_104;
              }
              if ( *v53 != v37 )
              {
                goto LABEL_104;
              }
              *v53 = v52;
              *(_QWORD *)(v52 + 8) = v53;
              v54 = *(__int64 **)(v39 + 144);
              if ( *v54 != v40 )
              {
                goto LABEL_104;
              }
              *(_QWORD *)v37 = v40;
              *(_QWORD *)(a1 + 688) = v54;
              *v54 = v37;
              *(_QWORD *)(v39 + 144) = v37;
            }
            v86 = 0;
            v83 = 1;
          }
        }
        *(_DWORD *)(v39 + 152) |= 0x20u;
        ++*(_DWORD *)(v39 + 112);
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
        v55 = LockHandle.OldIrql;
        if ( (_DWORD)KiIrqlFlags )
        {
          v56 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v56 <= 0xFu && LockHandle.OldIrql <= 0xFu && v56 >= 2u )
          {
            v57 = KeGetCurrentPrcb();
            v58 = v57->SchedulerAssist;
            v59 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
            v23 = (v59 & v58[5]) == 0;
            v58[5] &= v59;
            if ( v23 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v57);
            }
          }
        }
        __writecr8(v55);
        WorkQueueEntry = CcAllocateWorkQueueEntry(a1, 0LL, v90, (PSLIST_ENTRY *)&v92);
        v61 = (KSPIN_LOCK *)(a1 + 768);
        if ( WorkQueueEntry < 0 )
        {
          KeAcquireInStackQueuedSpinLock(v61, &LockHandle);
          *(_DWORD *)(v39 + 152) &= ~0x20u;
          --*(_DWORD *)(v39 + 112);
          break;
        }
        v62 = v92;
        *((_DWORD *)v92 + 32) = 2;
        v62[2] = v39;
        KeAcquireInStackQueuedSpinLock(v61, &LockHandle);
        v63 = *(_DWORD *)(v39 + 112) - 1;
        v23 = (*(_DWORD *)(v39 + 152) & 0x10000) == 0;
        *(_DWORD *)(v39 + 112) = v63;
        if ( v23 )
        {
          if ( *(_DWORD *)(v39 + 4) || v63 )
          {
            v65 = v90 + 104;
          }
          else
          {
            v65 = v90 + 120;
          }
          *(_QWORD *)(v39 + 504) = v62;
        }
        else
        {
          v64 = v90;
          *(_QWORD *)(v39 + 504) = (unsigned __int64)v62 | 1;
          v65 = v64 + 72;
        }
        CcPostWorkQueue(v62, v65);
        v8 = 0;
        v84 = 1;
      }
      else
      {
        v66 = *(_DWORD *)(v39 + 152);
        if ( (v66 & 0x10020) == 0x10020 )
        {
          CcIncrementWriteBehindPriority(v39);
        }
        else if ( (unsigned int)++v8 >= 0x14 && (v66 & 0x820) == 0 )
        {
          ++*(_DWORD *)(v39 + 112);
          *(_DWORD *)(v39 + 152) = v66 | 0x20;
          KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
          v67 = LockHandle.OldIrql;
          if ( (_DWORD)KiIrqlFlags )
          {
            v68 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v68 <= 0xFu && LockHandle.OldIrql <= 0xFu && v68 >= 2u )
            {
              v69 = KeGetCurrentPrcb();
              v70 = v69->SchedulerAssist;
              v71 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
              v23 = (v71 & v70[5]) == 0;
              v70[5] &= v71;
              if ( v23 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v69);
              }
            }
          }
          __writecr8(v67);
          v8 = 0;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 768), &LockHandle);
          *(_DWORD *)(v39 + 152) &= ~0x20u;
          --*(_DWORD *)(v39 + 112);
        }
      }
      v39 = *(_QWORD *)v40 - 136LL;
      if ( v95 )
      {
        v72 = *(_QWORD *)v37;
        v73 = *(_QWORD **)(a1 + 688);
        if ( *(_QWORD *)(*(_QWORD *)v37 + 8LL) != v37 )
        {
          goto LABEL_104;
        }
        if ( *v73 != v37 )
        {
          goto LABEL_104;
        }
        *v73 = v72;
        *(_QWORD *)(v72 + 8) = v73;
        v74 = *(_QWORD *)v40;
        if ( *(_QWORD *)(*(_QWORD *)v40 + 8LL) != v40 )
        {
          goto LABEL_104;
        }
        *(_QWORD *)v37 = v74;
        *(_QWORD *)(a1 + 688) = v40;
        *(_QWORD *)(v74 + 8) = v37;
        *(_QWORD *)v40 = v37;
        v95 = 0;
      }
      v38 = v93;
    }
    while ( v39 != v93 );
  }
  v75 = v87;
  v76 = v84;
  if ( v87 != (__int64 *)&v87 )
  {
    v76 = 1;
  }
  while ( v75 != (__int64 *)&v87 )
  {
    v77 = *v75;
    if ( (__int64 **)v75[1] != &v87 || *(__int64 **)(v77 + 8) != v75 )
    {
      goto LABEL_104;
    }
    v87 = (__int64 *)*v75;
    *(_QWORD *)(v77 + 8) = &v87;
    CcPostWorkQueue(v75, v75[19] + 104);
    v75 = v87;
  }
  if ( (_BYTE)dword_140D1D1EC
    || v76
    || *(_QWORD *)(a1 + 1168) != a1 + 1168
    || (CcComputeNextScanTime(a1, 0LL, v94, &v91), v91 != 0x7FFFFFFFFFFFFFFFLL) )
  {
    CcRescheduleLazyWriteScan(a1, &v91);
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
  KxReleaseQueuedSpinLock((signed __int64)&LockHandle);
  v78 = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    v79 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v79 <= 0xFu && LockHandle.OldIrql <= 0xFu && v79 >= 2u )
    {
      v80 = KeGetCurrentPrcb();
      v81 = v80->SchedulerAssist;
      v82 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v23 = (v82 & v81[5]) == 0;
      v81[5] &= v82;
      if ( v23 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v80);
      }
    }
  }
  __writecr8(v78);
  if ( v85 )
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
