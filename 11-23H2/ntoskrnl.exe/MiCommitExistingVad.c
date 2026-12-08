/*
 * XREFs of MiCommitExistingVad
 * Callers:
 *     MiAllocateFromSubAllocatedRegion
 *     MiAllocateVirtualMemory
 *     MiLoadDataIntoVsmEnclave
 *     MiLoadSectionIntoVsmEnclave
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpTryAcquireSpinLockShared
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KeAbPostRelease
 *     KeYieldProcessorEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MI_READ_PTE_LOCK_FREE
 *     MiChargeFullProcessCommitment
 *     MiChargeProcessPhysicalPages
 *     MiCommitPageTablesForVad
 *     MiComputePageCommitment
 *     MiComputePreferredNode
 *     MiCreateLargePfnList
 *     MiFlushGraphicsPtes
 *     MiFreeLargeZeroPages
 *     MiGetPageProtection
 *     MiGetVadLargePageMinimumIndex
 *     MiIncreaseUsedPtesCount
 *     MiInsertLargeUserMapping
 *     MiIsPteDecommittedPage
 *     MiLocateLockedVadEvent
 *     MiLockWorkingSetForLargeMapping
 *     MiLockWorkingSetShared
 *     MiMakeProtectionMask
 *     MiMakeSystemAddressValid
 *     MiPopLargePfnList
 *     MiReturnCommit
 *     MiReturnCrossPartitionCharges
 *     MiReturnFullProcessCommitment
 *     MiReturnProcessPhysicalPages
 *     MiSanitizePfnProtection
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     MiVadPureReserve
 *     MmGetSessionIdEx
 *     MmIsAddressValidEx
 *     PsDereferencePartition
 *     PsReferencePartitionSafe
 */

void __fastcall MiCommitExistingVad(
        ULONG_PTR a1,
        unsigned __int64 a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        int a7,
        char a8,
        __int64 *a9,
        _DWORD *a10,
        _WORD *a11)
{
  int v13; // r10d
  unsigned int ProtectionMask; // eax
  int v15; // r9d
  unsigned int v16; // eax
  unsigned __int64 v17; // r10
  __int64 v18; // r11
  char v19; // si
  bool v20; // sf
  ULONG_PTR Process; // r9
  __int64 v22; // rbx
  unsigned __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rdx
  unsigned __int64 v26; // r15
  ULONG_PTR v27; // rsi
  unsigned __int64 v28; // rdx
  ULONG_PTR v29; // rbx
  _WORD *v30; // rdx
  __int64 v31; // rcx
  ULONG_PTR v32; // r14
  __int64 v33; // rbx
  struct _KTHREAD *v34; // rdi
  unsigned int AbEntrySummary; // eax
  unsigned int v36; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  unsigned __int64 v40; // r12
  unsigned __int16 v41; // r15
  __int64 v42; // r13
  __int64 v43; // r14
  int v44; // ebx
  unsigned __int8 v45; // al
  volatile __int32 *v46; // rbx
  unsigned __int8 CurrentIrql; // r14
  signed __int32 *v48; // rcx
  bool v49; // zf
  __int64 v50; // r14
  unsigned __int64 v51; // rbx
  int v52; // r9d
  unsigned __int64 v53; // r8
  __int64 v54; // rax
  _WORD *v55; // rbx
  __int64 v56; // rdx
  struct _KTHREAD *v57; // rcx
  unsigned __int64 v58; // rbx
  unsigned int v59; // ecx
  __int64 v60; // rdx
  unsigned __int64 v61; // rdx
  signed __int32 v62; // eax
  signed __int32 v63; // ett
  unsigned __int64 v64; // rbx
  int PageProtection; // eax
  char v66; // al
  __int64 *v67; // rdx
  unsigned __int8 v68; // di
  __int64 v69; // rbx
  unsigned __int64 v70; // r9
  int v71; // eax
  __int64 v72; // rdx
  __int64 v73; // r10
  __int64 v74; // rax
  __int64 v75; // rcx
  unsigned int v76; // r10d
  __int64 v77; // rdi
  __int64 v78; // rcx
  unsigned __int64 LockedVadEvent; // rax
  ULONG_PTR v80; // rcx
  unsigned __int64 v81; // r9
  __int64 v82; // r9
  int VadLargePageMinimumIndex; // eax
  __int64 v84; // r10
  int LargePfnList; // ebx
  __int64 v86; // rdx
  struct _KTHREAD *v87; // rcx
  unsigned __int64 v88; // r8
  struct _KPRCB *v89; // r9
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v91; // eax
  unsigned __int8 v92; // cl
  _DWORD *v93; // r9
  __int64 v94; // rdx
  _DWORD *v95; // r9
  __int64 v96; // rdx
  struct _LIST_ENTRY *Flink; // rcx
  __int64 v98; // rcx
  struct _LIST_ENTRY *v99; // rdx
  __int64 v100; // rax
  unsigned __int64 v101; // rax
  int v102; // r9d
  _QWORD *v103; // rcx
  ULONG_PTR v104; // [rsp+50h] [rbp-B0h]
  __int64 v105; // [rsp+58h] [rbp-A8h]
  KIRQL v106; // [rsp+58h] [rbp-A8h]
  __int64 *v107; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v108; // [rsp+60h] [rbp-A0h]
  int v109; // [rsp+68h] [rbp-98h]
  __int64 v111; // [rsp+78h] [rbp-88h]
  __int64 v112; // [rsp+80h] [rbp-80h]
  volatile signed __int64 *v113; // [rsp+88h] [rbp-78h]
  unsigned __int64 v114; // [rsp+88h] [rbp-78h]
  __int16 v115; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v116; // [rsp+94h] [rbp-6Ch]
  int v117; // [rsp+98h] [rbp-68h]
  int v118; // [rsp+9Ch] [rbp-64h]
  unsigned __int64 v119; // [rsp+A0h] [rbp-60h]
  _WORD *v120; // [rsp+A8h] [rbp-58h]
  unsigned int v121; // [rsp+B0h] [rbp-50h]
  unsigned int v122; // [rsp+B4h] [rbp-4Ch]
  int v123; // [rsp+B8h] [rbp-48h] BYREF
  int v124; // [rsp+BCh] [rbp-44h]
  _WORD *v125; // [rsp+C0h] [rbp-40h]
  __int64 v126; // [rsp+C8h] [rbp-38h]
  __int64 v127; // [rsp+D0h] [rbp-30h] BYREF
  int v128; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v129; // [rsp+E0h] [rbp-20h]
  ULONG_PTR v130; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v131; // [rsp+F0h] [rbp-10h] BYREF
  _DWORD *v132; // [rsp+F8h] [rbp-8h]
  struct _KTHREAD *CurrentThread; // [rsp+100h] [rbp+0h]
  ULONG_PTR v134; // [rsp+108h] [rbp+8h]
  __int64 *v135; // [rsp+110h] [rbp+10h] BYREF
  __int64 v136; // [rsp+118h] [rbp+18h]
  __int64 v137; // [rsp+120h] [rbp+20h]
  _QWORD *v138[3]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v139; // [rsp+140h] [rbp+40h] BYREF
  __int64 v140; // [rsp+148h] [rbp+48h]
  __int64 v141; // [rsp+150h] [rbp+50h] BYREF
  __int128 v142; // [rsp+158h] [rbp+58h]
  _QWORD v143[3]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v144[3]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v145[3]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v146[3]; // [rsp+1B8h] [rbp+B8h] BYREF

  v132 = a10;
  v120 = a11;
  v13 = *(_DWORD *)(a1 + 48);
  v135 = 0LL;
  v117 = v13 & 0x2200000;
  v123 = 0;
  v142 = 0LL;
  ProtectionMask = MiMakeProtectionMask(a4);
  v16 = MiSanitizePfnProtection(a1, v15, ProtectionMask);
  v19 = v16;
  v122 = v16;
  v20 = *(int *)(a1 + 52) < 0;
  v113 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  v104 = Process;
  if ( v20 )
  {
    v23 = 8 * ((*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) & 0xFFFFFFFFFLL)
        - 0x98000000000LL;
    v22 = 0LL;
  }
  else
  {
    v22 = 0LL;
    v23 = 0LL;
  }
  v130 = v23;
  v24 = 32LL * (v16 & 0x1F);
  v140 = 32LL * (v19 & 0x1F);
  if ( qword_140C65C00 )
  {
    if ( (qword_140C65C00 & v24) != 0 )
    {
      v24 |= 0x10uLL;
    }
    else
    {
      v24 |= qword_140C65C00;
    }
  }
  v25 = v24 | 0x4000000;
  if ( (v17 & 0xA200000) != 0x8200000 )
  {
    v25 = v24;
  }
  v137 = v25;
  v126 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v26 = (a2 + v18 - 1) | 0xFFF;
  v27 = v126;
  v28 = ((v26 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v143[2] = 0LL;
  v134 = v28;
  v111 = Process + 1664;
  v144[2] = 0LL;
  v143[1] = v143;
  v136 = ((__int64)(((v26 >> 9) & 0x7FFFFFFFF8LL) - ((a2 >> 9) & 0x7FFFFFFFF8LL)) >> 3) + 1;
  v143[0] = v143;
  v144[1] = v144;
  v144[0] = v144;
  v145[1] = v145;
  v145[0] = v145;
  v146[1] = v146;
  v146[0] = v146;
  v145[2] = 0LL;
  v146[2] = 0LL;
  v107 = 0LL;
  v127 = 0LL;
  if ( (v17 & 0xA00000) == 0xA00000 )
  {
    v73 = (v17 >> 19) & 3;
    v74 = 16LL;
    v75 = MiVadPageSizes[v73];
    v76 = MiVadPageIndices[v73];
    v105 = v75;
    if ( v75 != 16 )
    {
      v74 = 1LL;
    }
    v116 = v76;
    v77 = a6 & 0x1A;
    v129 = v74;
    if ( v76 > 1 )
    {
      if ( v77 != 2 )
      {
        return;
      }
    }
    else
    {
      if ( v76 == 1 )
      {
        if ( v77 != 8 )
        {
          return;
        }
      }
      else if ( v77 != 16 )
      {
        return;
      }
      v78 = 2 - v76;
      do
      {
        v27 = ((v27 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v28 = ((v28 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v23 = ((v23 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        --v78;
      }
      while ( v78 );
      v130 = v23;
      v134 = v28;
    }
    if ( a9 == (__int64 *)1 )
    {
      LockedVadEvent = MiLocateLockedVadEvent(a1, 16);
      if ( LockedVadEvent )
      {
        v107 = *(__int64 **)(LockedVadEvent + 24);
        v22 = (__int64)v107;
        if ( v107 )
        {
          goto LABEL_134;
        }
      }
      else
      {
        v107 = 0LL;
      }
    }
    else if ( a9 )
    {
      v107 = a9;
      v22 = (__int64)a9;
      goto LABEL_134;
    }
    v22 = *(_QWORD *)(*(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v104 + 1838)) + 200LL);
LABEL_134:
    v127 = v22;
    goto LABEL_106;
  }
  if ( (a6 & 0x1A) != 0 )
  {
    return;
  }
  v116 = 3;
  v105 = 1LL;
  v129 = 1LL;
  if ( (int)MiChargeFullProcessCommitment(
              Process,
              ((__int64)(((v26 >> 9) & 0x7FFFFFFFF8LL) - ((a2 >> 9) & 0x7FFFFFFFF8LL)) >> 3) + 1) >= 0 )
  {
    v118 = 1;
    v119 = ((__int64)(((v26 >> 9) & 0x7FFFFFFFF8LL) - ((a2 >> 9) & 0x7FFFFFFFF8LL)) >> 3) + 1;
LABEL_12:
    v29 = v104;
    goto LABEL_13;
  }
LABEL_106:
  v118 = 0;
  v66 = MiLockWorkingSetShared(v111);
  v67 = &v127;
  v68 = v66;
  if ( !v22 )
  {
    v67 = 0LL;
  }
  v69 = MiComputePageCommitment(a2 & 0xFFFFFFFFFFFFF000uLL, v26, a1, v66, 0, 0LL, v67);
  MiUnlockWorkingSetShared(v111, v68);
  v70 = v136 - v69;
  v119 = v136 - v69;
  if ( !v127 && v105 != 1 )
  {
    return;
  }
  v29 = v104;
  if ( v70 )
  {
    if ( v105 != 1 )
    {
      if ( !(unsigned int)MiChargeProcessPhysicalPages(v104, v70) )
      {
        return;
      }
      if ( v107 )
      {
        if ( v107 != a9 && !PsReferencePartitionSafe((__int64)v107) )
        {
          MiReturnProcessPhysicalPages(v104, v82);
          return;
        }
        v113 = (volatile signed __int64 *)*v107;
        *v120 = *(_WORD *)*v107;
      }
      else
      {
        if ( (int)MiChargeFullProcessCommitment(v80, v81) < 0 )
        {
LABEL_149:
          MiReturnProcessPhysicalPages(v104, v119);
          return;
        }
        v113 = *(volatile signed __int64 **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v104 + 1838));
      }
      VadLargePageMinimumIndex = MiGetVadLargePageMinimumIndex(a1);
      v141 = v84;
      LargePfnList = MiCreateLargePfnList(
                       (__int64)&v141,
                       a2,
                       v119,
                       MiLargePageSizes[VadLargePageMinimumIndex],
                       a7,
                       a8,
                       v107,
                       0,
                       v143);
      if ( v107 && v107 != a9 )
      {
        PsDereferencePartition((__int64)v107);
      }
      if ( LargePfnList < 0 )
      {
        if ( !v107 )
        {
          MiReturnFullProcessCommitment(v104, v119);
        }
        goto LABEL_149;
      }
      goto LABEL_12;
    }
    if ( (int)MiChargeFullProcessCommitment(v104, v70) < 0 )
    {
      return;
    }
  }
LABEL_13:
  v124 = 0;
  if ( !MiVadPureReserve(a1) )
  {
    goto LABEL_25;
  }
  v31 = (__int64)CurrentThread;
  v32 = v29 + 1232;
  v124 = 1;
  v33 = (unsigned int)v30;
  v121 = (unsigned int)v30;
  --CurrentThread->SpecialApcDisable;
  v34 = KeGetCurrentThread();
  _disable();
  AbEntrySummary = v34->AbEntrySummary;
  if ( v34->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v31, (__int64)v34)) != 0 )
  {
    _BitScanForward(&v36, AbEntrySummary);
    v121 = v36;
    v34->AbEntrySummary = AbEntrySummary & ~(1 << v36);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v62 = *SchedulerAssist;
      do
      {
        v63 = v62;
        v62 = _InterlockedCompareExchange(SchedulerAssist, v62 & 0xFFDFFFFF, v62);
      }
      while ( v63 != v62 );
      if ( (v62 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    v33 = (__int64)(&v34[1].Process + 12 * v121);
    if ( v32 - qword_140C65AA8 < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)v34->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v33 + 8) = SessionId;
    *(_QWORD *)v33 = v32 & 0x7FFFFFFFFFFFFFFCLL;
  }
  if ( _interlockedbittestandset64((volatile signed __int32 *)v32, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v32, v33, v32);
  }
  if ( v33 )
  {
    *(_BYTE *)(v33 + 18) = 1;
  }
  if ( (int)MiCommitPageTablesForVad(a1, a2, v26) >= 0 )
  {
    v30 = 0LL;
LABEL_25:
    v40 = v126;
    v41 = (unsigned __int16)v30;
    v42 = v105;
    v43 = (__int64)v30;
    v125 = v30;
    v120 = v30;
    v112 = (__int64)v30;
    v108 = (unsigned __int64)v30;
LABEL_26:
    v44 = (int)v30;
    v114 = (unsigned __int64)v30;
    LODWORD(v126) = (_DWORD)v30;
    v109 = (int)v30;
    if ( !v116 )
    {
      v71 = MiComputePreferredNode(a1);
      v109 = 1;
      v106 = MiLockWorkingSetForLargeMapping(v111, v72, v71);
      if ( v106 != 17 )
      {
        goto LABEL_38;
      }
    }
    v45 = *(_BYTE *)(v104 + 1848) & 7;
    if ( v45 <= 4u )
    {
      if ( v45 == 2 )
      {
        v46 = (volatile __int32 *)&unk_140C6A240;
      }
      else
      {
LABEL_29:
        v46 = (volatile __int32 *)(v104 + 1856);
      }
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        v95 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql == 2 )
        {
          LODWORD(v96) = 4;
        }
        else
        {
          v96 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        v95[5] |= v96;
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
      {
        ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v46, CurrentIrql);
      }
      else if ( !ExpTryAcquireSpinLockShared(v46) )
      {
        ExpWaitForSpinLockSharedAndAcquire(v48, CurrentIrql);
      }
      if ( *((_DWORD *)v46 + 1) )
      {
        _InterlockedExchange(v46 + 1, 0);
      }
      v106 = CurrentIrql;
      goto LABEL_37;
    }
    if ( v45 == 5 )
    {
      goto LABEL_29;
    }
    v92 = KeGetCurrentIrql();
    v106 = v92;
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v92 <= 0xFu )
    {
      v93 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v92 == 2 )
      {
        LODWORD(v94) = 4;
      }
      else
      {
        v94 = (-1LL << (v92 + 1)) & 4;
      }
      v93[5] |= v94;
    }
    while ( 1 )
    {
LABEL_38:
      if ( v27 > v134 )
      {
        if ( v41 )
        {
          v55 = v120;
          v128 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)v55 + 6, 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v128);
            }
            while ( *((__int64 *)v55 + 3) < 0 );
          }
          *((_QWORD *)v55 + 2) ^= ((unsigned int)*((_QWORD *)v55 + 2) ^ ((unsigned int)*((_QWORD *)v55 + 2) + (v41 << 16))) & 0x3FF0000;
          _InterlockedAnd64((volatile signed __int64 *)v55 + 3, 0x7FFFFFFFFFFFFFFFuLL);
          if ( v41 <= 1u )
          {
            MmIsAddressValidEx(*((_QWORD *)v55 + 1) | 0x8000000000000000uLL);
          }
        }
        if ( v117 == 35651584 && v108 )
        {
          MiFlushGraphicsPtes(v43, v108);
        }
        if ( v109 == 1 )
        {
          MiUnlockWorkingSetExclusive(v111, v106);
        }
        else
        {
          if ( v114 )
          {
            MiUnlockPageTableInternal(v111, v114);
          }
          MiUnlockWorkingSetShared(v111, v106);
        }
        if ( v124 )
        {
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v104 + 1232), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v104 + 1232));
          }
          KeAbPostRelease(v104 + 1232);
          v57 = CurrentThread;
          v49 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v49 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v57->ApcState.ApcListHead[0].Flink != &v57->152 )
          {
            KiCheckForKernelApcDelivery(v57, v56);
          }
        }
        if ( v118 )
        {
          v58 = (unsigned __int64)v125;
          if ( v125 )
          {
            MiReturnFullProcessCommitment(v104, (unsigned __int64)v125);
          }
          v119 = v136 - v58;
        }
        v59 = *(_DWORD *)(a1 + 52);
        v60 = v59;
        LODWORD(v60) = v59 & 0x7FFFFFFF;
        v61 = v119 + (((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 31) | v60);
        *(_BYTE *)(a1 + 34) = v61 >> 31;
        *(_DWORD *)(a1 + 52) = v59 ^ (v61 ^ v59) & 0x7FFFFFFF;
        return;
      }
      if ( !v44 || (v27 & 0xFFF) == 0 )
      {
        if ( v41 )
        {
          MiIncreaseUsedPtesCount((__int64)v120, v41);
          v41 = 0;
        }
        if ( v117 == 35651584 && v108 )
        {
          MiFlushGraphicsPtes(v43, v108);
          v43 = 0LL;
          v112 = 0LL;
        }
        v52 = v109;
        if ( v109 != 1 )
        {
          if ( v114 )
          {
            MiUnlockPageTableInternal(v111, v114);
            v52 = v109;
          }
          v114 = ((v27 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        }
        MiMakeSystemAddressValid(v27, 0LL, (*(_DWORD *)(a1 + 48) >> 12) & 0x7F, v106, v52);
        if ( v27 < 0xFFFFF6FB7DBED000uLL || v27 > 0xFFFFF6FB7DBEDFFFuLL )
        {
          v53 = ((((__int64)(v27 << 25) >> 16) & 0xFFFFFFE00000uLL) >> 18) - 0x904C0000000LL;
          v54 = *(_QWORD *)v53;
          if ( v53 >= 0xFFFFF6FB7DBED000uLL
            && v53 <= 0xFFFFF6FB7DBED7F8uLL
            && (MiFlags & 0x600000) != 0
            && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
            && (v54 & 1) != 0
            && ((v54 & 0x20) == 0 || (v54 & 0x42) == 0) )
          {
            Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
            if ( Flink )
            {
              v98 = *((_QWORD *)&Flink->Flink + ((v53 >> 3) & 0x1FF));
              if ( (v98 & 0x20) != 0 )
              {
                v54 |= 0x20uLL;
              }
              if ( (v98 & 0x42) != 0 )
              {
                v54 |= 0x42uLL;
              }
            }
          }
          v139 = v54;
          v120 = (_WORD *)(48
                         * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v139) >> 12) & 0xFFFFFFFFFFLL)
                         - 0x220000000000LL);
        }
        LODWORD(v126) = 1;
      }
      v49 = v43 == 0;
      v50 = v129;
      if ( v49 )
      {
        v112 = v27;
        v108 = v129;
      }
      else
      {
        v108 += v129;
      }
      v51 = *(_QWORD *)v27;
      if ( v27 >= 0xFFFFF6FB7DBED000uLL
        && v27 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v51 & 1) != 0
        && ((v51 & 0x20) == 0 || (v51 & 0x42) == 0) )
      {
        v99 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( v99 )
        {
          v100 = *((_QWORD *)&v99->Flink + ((v27 >> 3) & 0x1FF));
          if ( (v100 & 0x20) != 0 )
          {
            v51 |= 0x20uLL;
          }
          if ( (v100 & 0x42) != 0 )
          {
            v51 |= 0x42uLL;
          }
        }
      }
      v131 = v51;
      if ( !v51 )
      {
        break;
      }
      if ( !(unsigned int)MiIsPteDecommittedPage((unsigned __int64)&v131) )
      {
        v125 = (_WORD *)((char *)v125 + v42);
        if ( !*v132 )
        {
          v115 = 0;
          PageProtection = MiGetPageProtection(a1, v27, &v135, &v123, &v115);
          if ( v135 )
          {
            if ( v41 )
            {
              MiIncreaseUsedPtesCount((__int64)v120, v41);
              v43 = 0LL;
              v41 = 0;
            }
            else
            {
              v43 = 0LL;
            }
            if ( v117 == 35651584 && v108 )
            {
              MiFlushGraphicsPtes(v112, v108);
              v112 = 0LL;
            }
            else
            {
              v43 = v112;
            }
            if ( v109 == 1 )
            {
              MiUnlockWorkingSetExclusive(v111, v106);
            }
            else
            {
              MiUnlockPageTableInternal(v111, v114);
              MiUnlockWorkingSetShared(v111, v106);
            }
            v30 = 0LL;
            goto LABEL_26;
          }
          if ( v122 != PageProtection || v123 != a5 )
          {
            *v132 = 1;
          }
        }
        goto LABEL_51;
      }
      if ( v42 != 1 )
      {
        goto LABEL_227;
      }
      v64 = v140 | v51 & 0xFFFFFFFFFFFFFC1FuLL;
      v131 = v64;
      if ( (*(_DWORD *)(a1 + 48) & 0xA200000) == 0x8200000 )
      {
        v64 |= 0x4000000uLL;
        v131 = v64;
      }
      *(_QWORD *)v27 = v64;
      v40 += 8LL;
      v27 += 8 * v50;
LABEL_37:
      v43 = v112;
      v44 = v126;
    }
    if ( v27 <= v130 )
    {
      v125 = (_WORD *)((char *)v125 + v42);
    }
    if ( v42 == 1 )
    {
      if ( v27 < 0xFFFFF6FB7DBED000uLL || v27 > 0xFFFFF6FB7DBEDFFFuLL )
      {
        v41 += v129;
      }
      *(_QWORD *)v27 = v137;
    }
    else
    {
LABEL_227:
      v101 = MiPopLargePfnList((__int64)v143, v116);
      v102 = v116;
      v103 = (_QWORD *)(48 * v101 - 0x220000000000LL);
      v138[0] = v103;
      v138[1] = v103;
      *v103 = v138;
      v103[1] = v138;
      MiInsertLargeUserMapping(a1, v40, v138, v102, v122);
    }
LABEL_51:
    v27 += 8 * v50;
    v40 += 8 * v42;
    goto LABEL_37;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v32, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v32);
  }
  KeAbPostRelease(v32);
  v87 = CurrentThread;
  v49 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v49 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v87->ApcState.ApcListHead[0].Flink != &v87->152 )
  {
    KiCheckForKernelApcDelivery(v87, v86);
  }
  if ( v119 )
  {
    if ( v105 == 1 )
    {
      MiReturnFullProcessCommitment(v104, v119);
      return;
    }
    MiFreeLargeZeroPages((__int64)v113, (__int64)v143, 1u);
    v88 = v119;
    if ( v113 != (volatile signed __int64 *)&MiSystemPartition )
    {
      goto LABEL_176;
    }
    v89 = KeGetCurrentPrcb();
    CachedResidentAvailable = (int)v89->CachedResidentAvailable;
    if ( (_DWORD)CachedResidentAvailable == -1 )
    {
      goto LABEL_176;
    }
    if ( v119 + CachedResidentAvailable <= 0x100 && v119 < 0x80000 )
    {
      do
      {
        v91 = _InterlockedCompareExchange(
                (volatile signed __int32 *)&v89->CachedResidentAvailable,
                v119 + CachedResidentAvailable,
                CachedResidentAvailable);
        v49 = (_DWORD)CachedResidentAvailable == v91;
        LODWORD(CachedResidentAvailable) = v91;
        if ( v49 )
        {
          goto LABEL_177;
        }
      }
      while ( v91 != -1 && v119 + v91 <= 0x100 );
    }
    if ( (int)CachedResidentAvailable > 192
      && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                              (volatile signed __int32 *)&v89->CachedResidentAvailable,
                                              192,
                                              CachedResidentAvailable) )
    {
      v88 = v119 + (int)CachedResidentAvailable - 192;
    }
    if ( v88 )
    {
LABEL_176:
      _InterlockedExchangeAdd64(v113 + 2160, v88);
    }
LABEL_177:
    if ( v107 )
    {
      MiReturnCommit((__int64)v113, v119);
      MiReturnCrossPartitionCharges((__int64)v113, 2, 1, v119);
    }
    else
    {
      MiReturnFullProcessCommitment(v104, v119);
    }
    goto LABEL_149;
  }
}
