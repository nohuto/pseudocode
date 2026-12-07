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
  unsigned int v13; // r10d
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
  unsigned __int64 v75; // r9
  __int64 v76; // rcx
  unsigned int v77; // r10d
  __int64 v78; // rdi
  __int64 v79; // rcx
  unsigned __int64 LockedVadEvent; // rax
  ULONG_PTR v81; // rcx
  unsigned __int64 v82; // r9
  __int64 v83; // r9
  int VadLargePageMinimumIndex; // eax
  __int64 v85; // r10
  int LargePfnList; // ebx
  __int64 v87; // rdx
  struct _KTHREAD *v88; // rcx
  struct _KPRCB *v89; // r9
  signed __int64 v90; // r8
  __int64 CachedResidentAvailable; // rdx
  signed __int32 v92; // eax
  unsigned __int8 v93; // cl
  _DWORD *v94; // r9
  __int64 v95; // rdx
  _DWORD *v96; // r9
  __int64 v97; // rdx
  struct _LIST_ENTRY *Flink; // rcx
  __int64 v99; // rcx
  struct _LIST_ENTRY *v100; // rdx
  __int64 v101; // rax
  unsigned __int64 v102; // rax
  int v103; // r9d
  _QWORD *v104; // rcx
  ULONG_PTR v105; // [rsp+50h] [rbp-B0h]
  __int64 v106; // [rsp+58h] [rbp-A8h]
  KIRQL v107; // [rsp+58h] [rbp-A8h]
  __int64 *v108; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v109; // [rsp+60h] [rbp-A0h]
  int v110; // [rsp+68h] [rbp-98h]
  __int64 v112; // [rsp+78h] [rbp-88h]
  __int64 v113; // [rsp+80h] [rbp-80h]
  volatile signed __int64 *v114; // [rsp+88h] [rbp-78h]
  unsigned __int64 v115; // [rsp+88h] [rbp-78h]
  __int16 v116; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v117; // [rsp+94h] [rbp-6Ch]
  int v118; // [rsp+98h] [rbp-68h]
  int v119; // [rsp+9Ch] [rbp-64h]
  unsigned __int64 v120; // [rsp+A0h] [rbp-60h]
  _WORD *v121; // [rsp+A8h] [rbp-58h]
  unsigned int v122; // [rsp+B0h] [rbp-50h]
  unsigned int v123; // [rsp+B4h] [rbp-4Ch]
  int v124; // [rsp+B8h] [rbp-48h] BYREF
  int v125; // [rsp+BCh] [rbp-44h]
  _WORD *v126; // [rsp+C0h] [rbp-40h]
  __int64 v127; // [rsp+C8h] [rbp-38h]
  __int64 v128; // [rsp+D0h] [rbp-30h] BYREF
  int v129; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v130; // [rsp+E0h] [rbp-20h]
  ULONG_PTR v131; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v132; // [rsp+F0h] [rbp-10h] BYREF
  _DWORD *v133; // [rsp+F8h] [rbp-8h]
  struct _KTHREAD *CurrentThread; // [rsp+100h] [rbp+0h]
  ULONG_PTR v135; // [rsp+108h] [rbp+8h]
  __int64 *v136; // [rsp+110h] [rbp+10h] BYREF
  __int64 v137; // [rsp+118h] [rbp+18h]
  __int64 v138; // [rsp+120h] [rbp+20h]
  _QWORD *v139[3]; // [rsp+128h] [rbp+28h] BYREF
  __int64 v140; // [rsp+140h] [rbp+40h] BYREF
  __int64 v141; // [rsp+148h] [rbp+48h]
  __int64 v142; // [rsp+150h] [rbp+50h] BYREF
  __int128 v143; // [rsp+158h] [rbp+58h]
  _QWORD v144[3]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v145[3]; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v146[3]; // [rsp+1A0h] [rbp+A0h] BYREF
  _QWORD v147[3]; // [rsp+1B8h] [rbp+B8h] BYREF

  v133 = a10;
  v121 = a11;
  v13 = *(_DWORD *)(a1 + 48);
  v136 = 0LL;
  v118 = v13 & 0x2200000;
  v124 = 0;
  v143 = 0LL;
  ProtectionMask = MiMakeProtectionMask(a4, a2, a3, (v13 >> 7) & 0x1F);
  v16 = MiSanitizePfnProtection(a1, v15, ProtectionMask);
  v19 = v16;
  v123 = v16;
  v20 = *(int *)(a1 + 52) < 0;
  v114 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  v105 = Process;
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
  v131 = v23;
  v24 = 32LL * (v16 & 0x1F);
  v141 = 32LL * (v19 & 0x1F);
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
  v138 = v25;
  v127 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v26 = (a2 + v18 - 1) | 0xFFF;
  v27 = v127;
  v28 = ((v26 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v144[2] = 0LL;
  v135 = v28;
  v112 = Process + 1664;
  v145[2] = 0LL;
  v144[1] = v144;
  v137 = ((__int64)(((v26 >> 9) & 0x7FFFFFFFF8LL) - ((a2 >> 9) & 0x7FFFFFFFF8LL)) >> 3) + 1;
  v144[0] = v144;
  v145[1] = v145;
  v145[0] = v145;
  v146[1] = v146;
  v146[0] = v146;
  v147[1] = v147;
  v147[0] = v147;
  v146[2] = 0LL;
  v147[2] = 0LL;
  v108 = 0LL;
  v128 = 0LL;
  if ( (v17 & 0xA00000) == 0xA00000 )
  {
    v73 = (v17 >> 19) & 3;
    v74 = 16LL;
    v75 = 1LL;
    v76 = MiVadPageSizes[v73];
    v77 = MiVadPageIndices[v73];
    v106 = v76;
    if ( v76 != 16 )
    {
      v74 = 1LL;
    }
    v117 = v77;
    v78 = a6 & 0x1A;
    v130 = v74;
    if ( v77 > 1 )
    {
      if ( v78 != 2 )
      {
        return;
      }
    }
    else
    {
      if ( v77 == 1 )
      {
        if ( v78 != 8 )
        {
          return;
        }
      }
      else if ( v78 != 16 )
      {
        return;
      }
      v75 = 0xFFFFF68000000000uLL;
      v79 = 2 - v77;
      do
      {
        v27 = ((v27 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v28 = ((v28 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        v23 = ((v23 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        --v79;
      }
      while ( v79 );
      v131 = v23;
      v135 = v28;
    }
    if ( a9 == (__int64 *)1 )
    {
      LockedVadEvent = MiLocateLockedVadEvent(a1, 16, v23, v75);
      if ( LockedVadEvent )
      {
        v108 = *(__int64 **)(LockedVadEvent + 24);
        v22 = (__int64)v108;
        if ( v108 )
        {
          goto LABEL_134;
        }
      }
      else
      {
        v108 = 0LL;
      }
    }
    else if ( a9 )
    {
      v108 = a9;
      v22 = (__int64)a9;
      goto LABEL_134;
    }
    v22 = *(_QWORD *)(*(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v105 + 1838)) + 200LL);
LABEL_134:
    v128 = v22;
    goto LABEL_106;
  }
  if ( (a6 & 0x1A) != 0 )
  {
    return;
  }
  v117 = 3;
  v106 = 1LL;
  v130 = 1LL;
  if ( (int)MiChargeFullProcessCommitment(
              Process,
              ((__int64)(((v26 >> 9) & 0x7FFFFFFFF8LL) - ((a2 >> 9) & 0x7FFFFFFFF8LL)) >> 3) + 1) >= 0 )
  {
    v119 = 1;
    v120 = ((__int64)(((v26 >> 9) & 0x7FFFFFFFF8LL) - ((a2 >> 9) & 0x7FFFFFFFF8LL)) >> 3) + 1;
LABEL_12:
    v29 = v105;
    goto LABEL_13;
  }
LABEL_106:
  v119 = 0;
  v66 = MiLockWorkingSetShared(v112);
  v67 = &v128;
  v68 = v66;
  if ( !v22 )
  {
    v67 = 0LL;
  }
  v69 = MiComputePageCommitment(a2 & 0xFFFFFFFFFFFFF000uLL, v26, a1, v66, 0, 0LL, v67);
  MiUnlockWorkingSetShared(v112, v68);
  v70 = v137 - v69;
  v120 = v137 - v69;
  if ( !v128 && v106 != 1 )
  {
    return;
  }
  v29 = v105;
  if ( v70 )
  {
    if ( v106 != 1 )
    {
      if ( !(unsigned int)MiChargeProcessPhysicalPages(v105, v70) )
      {
        return;
      }
      if ( v108 )
      {
        if ( v108 != a9 && !PsReferencePartitionSafe((__int64)v108) )
        {
          MiReturnProcessPhysicalPages(v105, v83);
          return;
        }
        v114 = (volatile signed __int64 *)*v108;
        *v121 = *(_WORD *)*v108;
      }
      else
      {
        if ( (int)MiChargeFullProcessCommitment(v81, v82) < 0 )
        {
LABEL_149:
          MiReturnProcessPhysicalPages(v105, v120);
          return;
        }
        v114 = *(volatile signed __int64 **)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v105 + 1838));
      }
      VadLargePageMinimumIndex = MiGetVadLargePageMinimumIndex(a1);
      v142 = v85;
      LargePfnList = MiCreateLargePfnList(
                       (__int64)&v142,
                       a2,
                       v120,
                       MiLargePageSizes[VadLargePageMinimumIndex],
                       a7,
                       a8,
                       v108,
                       0,
                       v144);
      if ( v108 && v108 != a9 )
      {
        PsDereferencePartition((__int64)v108);
      }
      if ( LargePfnList < 0 )
      {
        if ( !v108 )
        {
          MiReturnFullProcessCommitment(v105, v120);
        }
        goto LABEL_149;
      }
      goto LABEL_12;
    }
    if ( (int)MiChargeFullProcessCommitment(v105, v70) < 0 )
    {
      return;
    }
  }
LABEL_13:
  v125 = 0;
  if ( !MiVadPureReserve(a1) )
  {
    goto LABEL_25;
  }
  v31 = (__int64)CurrentThread;
  v32 = v29 + 1232;
  v125 = 1;
  v33 = (unsigned int)v30;
  v122 = (unsigned int)v30;
  --CurrentThread->SpecialApcDisable;
  v34 = KeGetCurrentThread();
  _disable();
  AbEntrySummary = v34->AbEntrySummary;
  if ( v34->AbEntrySummary || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(v31, (__int64)v34)) != 0 )
  {
    _BitScanForward(&v36, AbEntrySummary);
    v122 = v36;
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
    v33 = (__int64)(&v34[1].Process + 12 * v122);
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
    v40 = v127;
    v41 = (unsigned __int16)v30;
    v42 = v106;
    v43 = (__int64)v30;
    v126 = v30;
    v121 = v30;
    v113 = (__int64)v30;
    v109 = (unsigned __int64)v30;
LABEL_26:
    v44 = (int)v30;
    v115 = (unsigned __int64)v30;
    LODWORD(v127) = (_DWORD)v30;
    v110 = (int)v30;
    if ( !v117 )
    {
      v71 = MiComputePreferredNode(a1);
      v110 = 1;
      v107 = MiLockWorkingSetForLargeMapping(v112, v72, v71);
      if ( v107 != 17 )
      {
        goto LABEL_38;
      }
    }
    v45 = *(_BYTE *)(v105 + 1848) & 7;
    if ( v45 <= 4u )
    {
      if ( v45 == 2 )
      {
        v46 = (volatile __int32 *)&unk_140C6A240;
      }
      else
      {
LABEL_29:
        v46 = (volatile __int32 *)(v105 + 1856);
      }
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
      {
        v96 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( CurrentIrql == 2 )
        {
          LODWORD(v97) = 4;
        }
        else
        {
          v97 = (-1LL << (CurrentIrql + 1)) & 4;
        }
        v96[5] |= v97;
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
      v107 = CurrentIrql;
      goto LABEL_37;
    }
    if ( v45 == 5 )
    {
      goto LABEL_29;
    }
    v93 = KeGetCurrentIrql();
    v107 = v93;
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v93 <= 0xFu )
    {
      v94 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v93 == 2 )
      {
        LODWORD(v95) = 4;
      }
      else
      {
        v95 = (-1LL << (v93 + 1)) & 4;
      }
      v94[5] |= v95;
    }
    while ( 1 )
    {
LABEL_38:
      if ( v27 > v135 )
      {
        if ( v41 )
        {
          v55 = v121;
          v129 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)v55 + 6, 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v129);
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
        if ( v118 == 35651584 && v109 )
        {
          MiFlushGraphicsPtes(v43, v109);
        }
        if ( v110 == 1 )
        {
          MiUnlockWorkingSetExclusive(v112, v107);
        }
        else
        {
          if ( v115 )
          {
            MiUnlockPageTableInternal(v112, v115);
          }
          MiUnlockWorkingSetShared(v112, v107);
        }
        if ( v125 )
        {
          if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v105 + 1232), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
          {
            ExfTryToWakePushLock((volatile signed __int64 *)(v105 + 1232));
          }
          KeAbPostRelease(v105 + 1232);
          v57 = CurrentThread;
          v49 = CurrentThread->SpecialApcDisable++ == -1;
          if ( v49 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v57->ApcState.ApcListHead[0].Flink != &v57->152 )
          {
            KiCheckForKernelApcDelivery(v57, v56);
          }
        }
        if ( v119 )
        {
          v58 = (unsigned __int64)v126;
          if ( v126 )
          {
            MiReturnFullProcessCommitment(v105, (unsigned __int64)v126);
          }
          v120 = v137 - v58;
        }
        v59 = *(_DWORD *)(a1 + 52);
        v60 = v59;
        LODWORD(v60) = v59 & 0x7FFFFFFF;
        v61 = v120 + (((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 31) | v60);
        *(_BYTE *)(a1 + 34) = v61 >> 31;
        *(_DWORD *)(a1 + 52) = v59 ^ (v61 ^ v59) & 0x7FFFFFFF;
        return;
      }
      if ( !v44 || (v27 & 0xFFF) == 0 )
      {
        if ( v41 )
        {
          MiIncreaseUsedPtesCount((__int64)v121, v41);
          v41 = 0;
        }
        if ( v118 == 35651584 && v109 )
        {
          MiFlushGraphicsPtes(v43, v109);
          v43 = 0LL;
          v113 = 0LL;
        }
        v52 = v110;
        if ( v110 != 1 )
        {
          if ( v115 )
          {
            MiUnlockPageTableInternal(v112, v115);
            v52 = v110;
          }
          v115 = ((v27 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        }
        MiMakeSystemAddressValid(v27, 0LL, (*(_DWORD *)(a1 + 48) >> 12) & 0x7F, v107, v52);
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
              v99 = *((_QWORD *)&Flink->Flink + ((v53 >> 3) & 0x1FF));
              if ( (v99 & 0x20) != 0 )
              {
                v54 |= 0x20uLL;
              }
              if ( (v99 & 0x42) != 0 )
              {
                v54 |= 0x42uLL;
              }
            }
          }
          v140 = v54;
          v121 = (_WORD *)(48
                         * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v140) >> 12) & 0xFFFFFFFFFFLL)
                         - 0x220000000000LL);
        }
        LODWORD(v127) = 1;
      }
      v49 = v43 == 0;
      v50 = v130;
      if ( v49 )
      {
        v113 = v27;
        v109 = v130;
      }
      else
      {
        v109 += v130;
      }
      v51 = *(_QWORD *)v27;
      if ( v27 >= 0xFFFFF6FB7DBED000uLL
        && v27 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v51 & 1) != 0
        && ((v51 & 0x20) == 0 || (v51 & 0x42) == 0) )
      {
        v100 = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( v100 )
        {
          v101 = *((_QWORD *)&v100->Flink + ((v27 >> 3) & 0x1FF));
          if ( (v101 & 0x20) != 0 )
          {
            v51 |= 0x20uLL;
          }
          if ( (v101 & 0x42) != 0 )
          {
            v51 |= 0x42uLL;
          }
        }
      }
      v132 = v51;
      if ( !v51 )
      {
        break;
      }
      if ( !(unsigned int)MiIsPteDecommittedPage((unsigned __int64)&v132) )
      {
        v126 = (_WORD *)((char *)v126 + v42);
        if ( !*v133 )
        {
          v116 = 0;
          PageProtection = MiGetPageProtection(a1, v27, &v136, &v124, &v116);
          if ( v136 )
          {
            if ( v41 )
            {
              MiIncreaseUsedPtesCount((__int64)v121, v41);
              v43 = 0LL;
              v41 = 0;
            }
            else
            {
              v43 = 0LL;
            }
            if ( v118 == 35651584 && v109 )
            {
              MiFlushGraphicsPtes(v113, v109);
              v113 = 0LL;
            }
            else
            {
              v43 = v113;
            }
            if ( v110 == 1 )
            {
              MiUnlockWorkingSetExclusive(v112, v107);
            }
            else
            {
              MiUnlockPageTableInternal(v112, v115);
              MiUnlockWorkingSetShared(v112, v107);
            }
            v30 = 0LL;
            goto LABEL_26;
          }
          if ( v123 != PageProtection || v124 != a5 )
          {
            *v133 = 1;
          }
        }
        goto LABEL_51;
      }
      if ( v42 != 1 )
      {
        goto LABEL_227;
      }
      v64 = v141 | v51 & 0xFFFFFFFFFFFFFC1FuLL;
      v132 = v64;
      if ( (*(_DWORD *)(a1 + 48) & 0xA200000) == 0x8200000 )
      {
        v64 |= 0x4000000uLL;
        v132 = v64;
      }
      *(_QWORD *)v27 = v64;
      v40 += 8LL;
      v27 += 8 * v50;
LABEL_37:
      v43 = v113;
      v44 = v127;
    }
    if ( v27 <= v131 )
    {
      v126 = (_WORD *)((char *)v126 + v42);
    }
    if ( v42 == 1 )
    {
      if ( v27 < 0xFFFFF6FB7DBED000uLL || v27 > 0xFFFFF6FB7DBEDFFFuLL )
      {
        v41 += v130;
      }
      *(_QWORD *)v27 = v138;
    }
    else
    {
LABEL_227:
      v102 = MiPopLargePfnList((__int64)v144, v117);
      v103 = v117;
      v104 = (_QWORD *)(48 * v102 - 0x220000000000LL);
      v139[0] = v104;
      v139[1] = v104;
      *v104 = v139;
      v104[1] = v139;
      MiInsertLargeUserMapping(a1, v40, v139, v103, v123);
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
  v88 = CurrentThread;
  v49 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v49 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v88->ApcState.ApcListHead[0].Flink != &v88->152 )
  {
    KiCheckForKernelApcDelivery(v88, v87);
  }
  if ( v120 )
  {
    if ( v106 == 1 )
    {
      MiReturnFullProcessCommitment(v105, v120);
      return;
    }
    MiFreeLargeZeroPages((unsigned __int64)v114, (__int64)v144, 1u);
    v90 = v120;
    if ( v114 != (volatile signed __int64 *)&MiSystemPartition )
    {
      goto LABEL_176;
    }
    v89 = KeGetCurrentPrcb();
    CachedResidentAvailable = (int)v89->CachedResidentAvailable;
    if ( (_DWORD)CachedResidentAvailable == -1 )
    {
      goto LABEL_176;
    }
    if ( v120 + CachedResidentAvailable <= 0x100 && v120 < 0x80000 )
    {
      do
      {
        v92 = _InterlockedCompareExchange(
                (volatile signed __int32 *)&v89->CachedResidentAvailable,
                v120 + CachedResidentAvailable,
                CachedResidentAvailable);
        v49 = (_DWORD)CachedResidentAvailable == v92;
        LODWORD(CachedResidentAvailable) = v92;
        if ( v49 )
        {
          goto LABEL_177;
        }
      }
      while ( v92 != -1 && v120 + v92 <= 0x100 );
    }
    if ( (int)CachedResidentAvailable > 192
      && (_DWORD)CachedResidentAvailable == _InterlockedCompareExchange(
                                              (volatile signed __int32 *)&v89->CachedResidentAvailable,
                                              192,
                                              CachedResidentAvailable) )
    {
      v90 = v120 + (int)CachedResidentAvailable - 192;
    }
    if ( v90 )
    {
LABEL_176:
      v90 = _InterlockedExchangeAdd64(v114 + 2160, v90);
    }
LABEL_177:
    if ( v108 )
    {
      MiReturnCommit((__int64)v114, v120, v90, (__int64)v89);
      MiReturnCrossPartitionCharges((__int64)v114, 2, 1, v120);
    }
    else
    {
      MiReturnFullProcessCommitment(v105, v120);
    }
    goto LABEL_149;
  }
}
