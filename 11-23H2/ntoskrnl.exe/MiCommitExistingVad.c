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
  __int64 *v22; // rbx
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
  struct _KTHREAD *v56; // rcx
  unsigned __int64 v57; // rbx
  unsigned int v58; // ecx
  __int64 v59; // rdx
  unsigned __int64 v60; // rdx
  signed __int32 v61; // eax
  signed __int32 v62; // ett
  unsigned __int64 v63; // rbx
  int PageProtection; // eax
  char v65; // al
  __int64 **v66; // rdx
  unsigned __int8 v67; // di
  __int64 v68; // rbx
  unsigned __int64 v69; // r9
  int v70; // eax
  __int64 v71; // rdx
  __int64 v72; // r10
  __int64 v73; // rax
  __int64 v74; // rcx
  unsigned int v75; // r10d
  __int64 v76; // rdi
  __int64 v77; // rcx
  unsigned __int64 LockedVadEvent; // rax
  ULONG_PTR v79; // rcx
  unsigned __int64 v80; // r9
  __int64 v81; // r9
  int VadLargePageMinimumIndex; // eax
  __int64 v83; // r10
  int LargePfnList; // ebx
  struct _KTHREAD *v85; // rcx
  unsigned __int64 v86; // r8
  struct _KPRCB *v87; // r9
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v89; // eax
  unsigned __int8 v90; // cl
  _DWORD *v91; // r9
  __int64 v92; // rdx
  _DWORD *v93; // r9
  __int64 v94; // rdx
  struct _LIST_ENTRY *Flink; // rcx
  __int64 v96; // rcx
  struct _LIST_ENTRY *v97; // rdx
  __int64 v98; // rax
  unsigned __int64 v99; // rax
  int v100; // r9d
  _QWORD *v101; // rcx
  ULONG_PTR v102; // [rsp+50h] [rbp-B0h]
  __int64 v103; // [rsp+58h] [rbp-A8h]
  KIRQL v104; // [rsp+58h] [rbp-A8h]
  __int64 *v105; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v106; // [rsp+60h] [rbp-A0h]
  int v107; // [rsp+68h] [rbp-98h]
  _KPROCESS *v109; // [rsp+78h] [rbp-88h]
  __int64 v110; // [rsp+80h] [rbp-80h]
  __int64 v111; // [rsp+88h] [rbp-78h]
  unsigned __int64 v112; // [rsp+88h] [rbp-78h]
  __int16 v113; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v114; // [rsp+94h] [rbp-6Ch]
  int v115; // [rsp+98h] [rbp-68h]
  int v116; // [rsp+9Ch] [rbp-64h]
  unsigned __int64 v117; // [rsp+A0h] [rbp-60h]
  _WORD *v118; // [rsp+A8h] [rbp-58h]
  unsigned int v119; // [rsp+B0h] [rbp-50h]
  unsigned int v120; // [rsp+B4h] [rbp-4Ch]
  int v121; // [rsp+B8h] [rbp-48h] BYREF
  int v122; // [rsp+BCh] [rbp-44h]
  _WORD *v123; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v124; // [rsp+C8h] [rbp-38h]
  __int64 *v125; // [rsp+D0h] [rbp-30h] BYREF
  int v126; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v127; // [rsp+E0h] [rbp-20h]
  ULONG_PTR v128; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v129; // [rsp+F0h] [rbp-10h] BYREF
  _DWORD *v130; // [rsp+F8h] [rbp-8h]
  struct _KTHREAD *CurrentThread; // [rsp+100h] [rbp+0h]
  ULONG_PTR v132; // [rsp+108h] [rbp+8h]
  __int64 *v133; // [rsp+110h] [rbp+10h] BYREF
  __int64 v134; // [rsp+118h] [rbp+18h]
  __int64 v135; // [rsp+120h] [rbp+20h]
  _QWORD *v136[3]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v137; // [rsp+140h] [rbp+40h] BYREF
  __int64 v138; // [rsp+148h] [rbp+48h]
  __int64 v139; // [rsp+150h] [rbp+50h] BYREF
  __int128 v140; // [rsp+158h] [rbp+58h]
  _QWORD v141[3]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v142[3]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v143[3]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v144[3]; // [rsp+1B8h] [rbp+B8h] BYREF

  v130 = a10;
  v118 = a11;
  v13 = *(_DWORD *)(a1 + 48);
  v133 = 0LL;
  v115 = v13 & 0x2200000;
  v121 = 0;
  v140 = 0LL;
  ProtectionMask = MiMakeProtectionMask(a4);
  v16 = MiSanitizePfnProtection(a1, v15, ProtectionMask);
  v19 = v16;
  v120 = v16;
  v20 = *(int *)(a1 + 52) < 0;
  v111 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  v102 = Process;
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
  v128 = v23;
  v24 = 32LL * (v16 & 0x1F);
  v138 = 32LL * (v19 & 0x1F);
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
  v135 = v25;
  v124 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v26 = (a2 + v18 - 1) | 0xFFF;
  v27 = v124;
  v28 = ((v26 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v141[2] = 0LL;
  v132 = v28;
  v109 = (_KPROCESS *)(Process + 1664);
  v142[2] = 0LL;
  v141[1] = v141;
  v134 = ((__int64)(((v26 >> 9) & 0x7FFFFFFFF8LL) - ((a2 >> 9) & 0x7FFFFFFFF8LL)) >> 3) + 1;
  v141[0] = v141;
  v142[1] = v142;
  v142[0] = v142;
  v143[1] = v143;
  v143[0] = v143;
  v144[1] = v144;
  v144[0] = v144;
  v143[2] = 0LL;
  v144[2] = 0LL;
  v105 = 0LL;
  v125 = 0LL;
  if ( (v17 & 0xA00000) == 0xA00000 )
  {
    v72 = (v17 >> 19) & 3;
    v73 = 16LL;
    v74 = MiVadPageSizes[v72];
    v75 = MiVadPageIndices[v72];
    v103 = v74;
    if ( v74 != 16 )
    {
      v73 = 1LL;
    }
    v114 = v75;
    v76 = a6 & 0x1A;
    v127 = v73;
    if ( v75 > 1 )
    {
      if ( v76 != 2 )
      {
        return;
      }
    }
    else
    {
      if ( v75 == 1 )
      {
        if ( v76 != 8 )
        {
          return;
        }
      }
      else if ( v76 != 16 )
      {
        return;
      }
      v77 = 2 - v75;
      do
      {
        v27 = ((v27 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v28 = ((v28 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v23 = ((v23 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        --v77;
      }
      while ( v77 );
      v128 = v23;
      v132 = v28;
    }
    if ( a9 == (__int64 *)1 )
    {
      LockedVadEvent = MiLocateLockedVadEvent(a1, 16);
      if ( LockedVadEvent )
      {
        v105 = *(__int64 **)(LockedVadEvent + 24);
        v22 = v105;
        if ( v105 )
        {
          goto LABEL_134;
        }
      }
      else
      {
        v105 = 0LL;
      }
    }
    else if ( a9 )
    {
      v105 = a9;
      v22 = a9;
      goto LABEL_134;
    }
    v22 = *(__int64 **)(*(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v102 + 1838)) + 200LL);
LABEL_134:
    v125 = v22;
    goto LABEL_106;
  }
  if ( (a6 & 0x1A) != 0 )
  {
    return;
  }
  v114 = 3;
  v103 = 1LL;
  v127 = 1LL;
  if ( (int)MiChargeFullProcessCommitment(
              Process,
              ((__int64)(((v26 >> 9) & 0x7FFFFFFFF8LL) - ((a2 >> 9) & 0x7FFFFFFFF8LL)) >> 3) + 1) >= 0 )
  {
    v116 = 1;
    v117 = ((__int64)(((v26 >> 9) & 0x7FFFFFFFF8LL) - ((a2 >> 9) & 0x7FFFFFFFF8LL)) >> 3) + 1;
LABEL_12:
    v29 = v102;
    goto LABEL_13;
  }
LABEL_106:
  v116 = 0;
  v65 = MiLockWorkingSetShared(v109);
  v66 = &v125;
  v67 = v65;
  if ( !v22 )
  {
    v66 = 0LL;
  }
  v68 = MiComputePageCommitment(a2 & 0xFFFFFFFFFFFFF000uLL, v26, a1, v65, 0, 0LL, v66);
  MiUnlockWorkingSetShared((__int64)v109, v67);
  v69 = v134 - v68;
  v117 = v134 - v68;
  if ( !v125 && v103 != 1 )
  {
    return;
  }
  v29 = v102;
  if ( v69 )
  {
    if ( v103 != 1 )
    {
      if ( !(unsigned int)MiChargeProcessPhysicalPages(v102, v69) )
      {
        return;
      }
      if ( v105 )
      {
        if ( v105 != a9 && !PsReferencePartitionSafe((__int64)v105) )
        {
          MiReturnProcessPhysicalPages(v102, v81);
          return;
        }
        v111 = *v105;
        *v118 = *(_WORD *)*v105;
      }
      else
      {
        if ( (int)MiChargeFullProcessCommitment(v79, v80) < 0 )
        {
LABEL_149:
          MiReturnProcessPhysicalPages(v102, v117);
          return;
        }
        v111 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v102 + 1838));
      }
      VadLargePageMinimumIndex = MiGetVadLargePageMinimumIndex(a1);
      v139 = v83;
      LargePfnList = MiCreateLargePfnList(
                       (__int64)&v139,
                       a2,
                       v117,
                       MiLargePageSizes[VadLargePageMinimumIndex],
                       a7,
                       a8,
                       v105,
                       0,
                       v141);
      if ( v105 && v105 != a9 )
      {
        PsDereferencePartition((__int64)v105);
      }
      if ( LargePfnList < 0 )
      {
        if ( !v105 )
        {
          MiReturnFullProcessCommitment(v102, v117);
        }
        goto LABEL_149;
      }
      goto LABEL_12;
    }
    if ( (int)MiChargeFullProcessCommitment(v102, v69) < 0 )
    {
      return;
    }
  }
LABEL_13:
  v122 = 0;
  if ( !MiVadPureReserve(a1) )
  {
    goto LABEL_25;
  }
  v31 = (__int64)CurrentThread;
  v32 = v29 + 1232;
  v122 = 1;
  v33 = (unsigned int)v30;
  v119 = (unsigned int)v30;
  --CurrentThread->SpecialApcDisable;
  v34 = KeGetCurrentThread();
  _disable();
  AbEntrySummary = v34->AbEntrySummary;
  if ( v34->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v31, v34)) != 0 )
  {
    _BitScanForward(&v36, AbEntrySummary);
    v119 = v36;
    v34->AbEntrySummary = AbEntrySummary & ~(1 << v36);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v61 = *SchedulerAssist;
      do
      {
        v62 = v61;
        v61 = _InterlockedCompareExchange(SchedulerAssist, v61 & 0xFFDFFFFF, v61);
      }
      while ( v62 != v61 );
      if ( (v61 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    v33 = (__int64)(&v34[1].Process + 12 * v119);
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
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v32, (__int64 *)v33, v32);
  }
  if ( v33 )
  {
    *(_BYTE *)(v33 + 18) = 1;
  }
  if ( (int)MiCommitPageTablesForVad(a1, a2, v26) >= 0 )
  {
    v30 = 0LL;
LABEL_25:
    v40 = v124;
    v41 = (unsigned __int16)v30;
    v42 = v103;
    v43 = (__int64)v30;
    v123 = v30;
    v118 = v30;
    v110 = (__int64)v30;
    v106 = (unsigned __int64)v30;
LABEL_26:
    v44 = (int)v30;
    v112 = (unsigned __int64)v30;
    LODWORD(v124) = (_DWORD)v30;
    v107 = (int)v30;
    if ( !v114 )
    {
      v70 = MiComputePreferredNode(a1);
      v107 = 1;
      v104 = MiLockWorkingSetForLargeMapping((__int64)v109, v71, v70);
      if ( v104 != 17 )
      {
        goto LABEL_38;
      }
    }
    v45 = *(_BYTE *)(v102 + 1848) & 7;
    if ( v45 <= 4u )
    {
      if ( v45 == 2 )
      {
        v46 = (volatile __int32 *)&unk_140C6A240;
      }
      else
      {
LABEL_29:
        v46 = (volatile __int32 *)(v102 + 1856);
      }
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        v93 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql == 2 )
        {
          LODWORD(v94) = 4;
        }
        else
        {
          v94 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        v93[5] |= v94;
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
      v104 = CurrentIrql;
      goto LABEL_37;
    }
    if ( v45 == 5 )
    {
      goto LABEL_29;
    }
    v90 = KeGetCurrentIrql();
    v104 = v90;
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v90 <= 0xFu )
    {
      v91 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v90 == 2 )
      {
        LODWORD(v92) = 4;
      }
      else
      {
        v92 = (-1LL << (v90 + 1)) & 4;
      }
      v91[5] |= v92;
    }
    while ( 1 )
    {
LABEL_38:
      if ( v27 > v132 )
      {
        if ( v41 )
        {
          v55 = v118;
          v126 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)v55 + 6, 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v126);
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
        if ( v115 == 35651584 && v106 )
        {
          MiFlushGraphicsPtes(v43, v106);
        }
        if ( v107 == 1 )
        {
          MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)v109, v104);
        }
        else
        {
          if ( v112 )
          {
            MiUnlockPageTableInternal((__int64)v109, v112);
          }
          MiUnlockWorkingSetShared((__int64)v109, v104);
        }
        if ( v122 )
        {
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v102 + 1232), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((_EX_RUNDOWN_REF *)(v102 + 1232));
          }
          KeAbPostRelease(v102 + 1232);
          v56 = CurrentThread;
          v49 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v49 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v56->ApcState.ApcListHead[0].Flink != &v56->152 )
          {
            KiCheckForKernelApcDelivery();
          }
        }
        if ( v116 )
        {
          v57 = (unsigned __int64)v123;
          if ( v123 )
          {
            MiReturnFullProcessCommitment(v102, (unsigned __int64)v123);
          }
          v117 = v134 - v57;
        }
        v58 = *(_DWORD *)(a1 + 52);
        v59 = v58;
        LODWORD(v59) = v58 & 0x7FFFFFFF;
        v60 = v117 + (((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 31) | v59);
        *(_BYTE *)(a1 + 34) = v60 >> 31;
        *(_DWORD *)(a1 + 52) = v58 ^ (v60 ^ v58) & 0x7FFFFFFF;
        return;
      }
      if ( !v44 || (v27 & 0xFFF) == 0 )
      {
        if ( v41 )
        {
          MiIncreaseUsedPtesCount((__int64)v118, v41);
          v41 = 0;
        }
        if ( v115 == 35651584 && v106 )
        {
          MiFlushGraphicsPtes(v43, v106);
          v43 = 0LL;
          v110 = 0LL;
        }
        v52 = v107;
        if ( v107 != 1 )
        {
          if ( v112 )
          {
            MiUnlockPageTableInternal((__int64)v109, v112);
            v52 = v107;
          }
          v112 = ((v27 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        }
        MiMakeSystemAddressValid(v27, 0LL, (*(_DWORD *)(a1 + 48) >> 12) & 0x7F, v104, v52);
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
              v96 = *((_QWORD *)&Flink->Flink + ((v53 >> 3) & 0x1FF));
              if ( (v96 & 0x20) != 0 )
              {
                v54 |= 0x20uLL;
              }
              if ( (v96 & 0x42) != 0 )
              {
                v54 |= 0x42uLL;
              }
            }
          }
          v137 = v54;
          v118 = (_WORD *)(48
                         * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v137) >> 12) & 0xFFFFFFFFFFLL)
                         - 0x220000000000LL);
        }
        LODWORD(v124) = 1;
      }
      v49 = v43 == 0;
      v50 = v127;
      if ( v49 )
      {
        v110 = v27;
        v106 = v127;
      }
      else
      {
        v106 += v127;
      }
      v51 = *(_QWORD *)v27;
      if ( v27 >= 0xFFFFF6FB7DBED000uLL
        && v27 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v51 & 1) != 0
        && ((v51 & 0x20) == 0 || (v51 & 0x42) == 0) )
      {
        v97 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( v97 )
        {
          v98 = *((_QWORD *)&v97->Flink + ((v27 >> 3) & 0x1FF));
          if ( (v98 & 0x20) != 0 )
          {
            v51 |= 0x20uLL;
          }
          if ( (v98 & 0x42) != 0 )
          {
            v51 |= 0x42uLL;
          }
        }
      }
      v129 = v51;
      if ( !v51 )
      {
        break;
      }
      if ( !(unsigned int)MiIsPteDecommittedPage((unsigned __int64)&v129) )
      {
        v123 = (_WORD *)((char *)v123 + v42);
        if ( !*v130 )
        {
          v113 = 0;
          PageProtection = MiGetPageProtection(a1, v27, &v133, &v121, &v113);
          if ( v133 )
          {
            if ( v41 )
            {
              MiIncreaseUsedPtesCount((__int64)v118, v41);
              v43 = 0LL;
              v41 = 0;
            }
            else
            {
              v43 = 0LL;
            }
            if ( v115 == 35651584 && v106 )
            {
              MiFlushGraphicsPtes(v110, v106);
              v110 = 0LL;
            }
            else
            {
              v43 = v110;
            }
            if ( v107 == 1 )
            {
              MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)v109, v104);
            }
            else
            {
              MiUnlockPageTableInternal((__int64)v109, v112);
              MiUnlockWorkingSetShared((__int64)v109, v104);
            }
            v30 = 0LL;
            goto LABEL_26;
          }
          if ( v120 != PageProtection || v121 != a5 )
          {
            *v130 = 1;
          }
        }
        goto LABEL_51;
      }
      if ( v42 != 1 )
      {
        goto LABEL_227;
      }
      v63 = v138 | v51 & 0xFFFFFFFFFFFFFC1FuLL;
      v129 = v63;
      if ( (*(_DWORD *)(a1 + 48) & 0xA200000) == 0x8200000 )
      {
        v63 |= 0x4000000uLL;
        v129 = v63;
      }
      *(_QWORD *)v27 = v63;
      v40 += 8LL;
      v27 += 8 * v50;
LABEL_37:
      v43 = v110;
      v44 = v124;
    }
    if ( v27 <= v128 )
    {
      v123 = (_WORD *)((char *)v123 + v42);
    }
    if ( v42 == 1 )
    {
      if ( v27 < 0xFFFFF6FB7DBED000uLL || v27 > 0xFFFFF6FB7DBEDFFFuLL )
      {
        v41 += v127;
      }
      *(_QWORD *)v27 = v135;
    }
    else
    {
LABEL_227:
      v99 = MiPopLargePfnList((__int64)v141, v114);
      v100 = v114;
      v101 = (_QWORD *)(48 * v99 - 0x220000000000LL);
      v136[0] = v101;
      v136[1] = v101;
      *v101 = v136;
      v101[1] = v136;
      MiInsertLargeUserMapping(a1, v40, v136, v100, v120);
    }
LABEL_51:
    v27 += 8 * v50;
    v40 += 8 * v42;
    goto LABEL_37;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v32, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((_EX_RUNDOWN_REF *)v32);
  }
  KeAbPostRelease(v32);
  v85 = CurrentThread;
  v49 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v49 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v85->ApcState.ApcListHead[0].Flink != &v85->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v117 )
  {
    if ( v103 == 1 )
    {
      MiReturnFullProcessCommitment(v102, v117);
      return;
    }
    MiFreeLargeZeroPages(v111, (__int64)v141, 1u);
    v86 = v117;
    if ( (unsigned __int16 *)v111 != MiSystemPartition )
    {
      goto LABEL_176;
    }
    v87 = KeGetCurrentPrcb();
    CachedResidentAvailable = (int)v87->CachedResidentAvailable;
    if ( (_DWORD)CachedResidentAvailable == -1 )
    {
      goto LABEL_176;
    }
    if ( v117 + CachedResidentAvailable <= 0x100 && v117 < 0x80000 )
    {
      do
      {
        v89 = _InterlockedCompareExchange(
                (volatile signed __int32 *)&v87->CachedResidentAvailable,
                v117 + CachedResidentAvailable,
                CachedResidentAvailable);
        v49 = (_DWORD)CachedResidentAvailable == v89;
        LODWORD(CachedResidentAvailable) = v89;
        if ( v49 )
        {
          goto LABEL_177;
        }
      }
      while ( v89 != -1 && v117 + v89 <= 0x100 );
    }
    if ( (int)CachedResidentAvailable > 192
      && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                              (volatile signed __int32 *)&v87->CachedResidentAvailable,
                                              192,
                                              CachedResidentAvailable) )
    {
      v86 = v117 + (int)CachedResidentAvailable - 192;
    }
    if ( v86 )
    {
LABEL_176:
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v111 + 17280), v86);
    }
LABEL_177:
    if ( v105 )
    {
      MiReturnCommit(v111, v117);
      MiReturnCrossPartitionCharges(v111, 2, 1, v117);
    }
    else
    {
      MiReturnFullProcessCommitment(v102, v117);
    }
    goto LABEL_149;
  }
}
