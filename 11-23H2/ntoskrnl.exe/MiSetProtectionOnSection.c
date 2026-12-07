/*
 * XREFs of MiSetProtectionOnSection
 * Callers:
 *     MiAllocateVirtualMemory
 *     MiCommitPagefileBackedSection
 *     MiMarkSharedImageCfgBits
 *     MiUnsecureVirtualMemoryAgainstWrites
 *     MmProtectVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpTryAcquireSpinLockShared
 *     ExpWaitForSpinLockSharedAndAcquire
 *     IS_PTE_NOT_DEMAND_ZERO
 *     KeAbPostRelease
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     KiAbTryReclaimOrphanedEntries
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiChargeCommit
 *     MiChargeFullProcessCommitment
 *     MiCommitPageTablesForVad
 *     MiComputePageCommitment
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiCountSharedPages
 *     MiDecreaseUsedPtesCount
 *     MiFlushTbList
 *     MiFreeWsleList
 *     MiGetImageHotPatchTableAddress
 *     MiGetPfnProtection
 *     MiGetProtoPteAddress
 *     MiGetUsedPtesHandle
 *     MiGetWsleContents
 *     MiImageVadHotPatchEligible
 *     MiInsertTbFlushEntry
 *     MiIsPrototypePteVadLookup
 *     MiLocateCloneAddress
 *     MiLockWorkingSetShared
 *     MiMakeProtectionMask
 *     MiMakeProtoLeafValid
 *     MiMakeSystemAddressValid
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiPteNeedsCommitCharge
 *     MiQueryAddressState
 *     MiReleasePageFileSpace
 *     MiReturnCommit
 *     MiReturnFullProcessCharges
 *     MiReturnFullProcessCommitment
 *     MiRevertValidPte
 *     MiSanitizePfnProtection
 *     MiSetProtectionOnTransitionPte
 *     MiSetWsleProtection
 *     MiSwizzleInvalidPte
 *     MiTryDeleteTransitionPte
 *     MiUnlockPageTableInternal
 *     MiUnlockVa
 *     MiUnlockWorkingSetShared
 *     MiVadPureReserve
 *     MiWritePteShadow
 *     MmGetSessionIdEx
 *     MmIsAddressValidEx
 */

__int64 __fastcall MiSetProtectionOnSection(
        ULONG_PTR a1,
        ULONG_PTR a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned int a5,
        int a6,
        _DWORD *a7,
        __int64 a8)
{
  _DWORD *v8; // r13
  __int64 v10; // rbx
  char v12; // al
  unsigned int ProtectionMask; // eax
  int SessionId; // edi
  unsigned int v15; // edx
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // r15
  unsigned __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  _KPROCESS **v23; // r10
  __int64 v24; // r8
  unsigned __int64 v25; // rdi
  unsigned __int8 v26; // al
  volatile __int32 *v27; // rbx
  unsigned __int8 v28; // di
  signed __int32 *v29; // rcx
  __int64 CurrentIrql; // rcx
  __int64 v31; // r13
  int v32; // esi
  __int64 v33; // rax
  __int64 v34; // rbx
  _DWORD *v35; // rax
  unsigned __int64 v36; // rbx
  unsigned __int64 v37; // r12
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rdi
  __int64 v41; // r13
  unsigned int v42; // ebx
  __int64 v43; // r9
  __int64 v44; // rax
  unsigned __int64 v45; // rbx
  __int64 v46; // r8
  __int64 v47; // r9
  unsigned __int64 v48; // rdx
  __int64 v49; // rsi
  ULONG_PTR v50; // rbx
  __int64 result; // rax
  char v52; // di
  unsigned __int64 UsedPtesHandle; // rbx
  char v54; // al
  __int64 v55; // rax
  unsigned __int64 v56; // rax
  __int64 v57; // rcx
  struct _KTHREAD *v58; // rdx
  bool v59; // zf
  ULONG_PTR v60; // r13
  struct _KTHREAD *v61; // r9
  _KPROCESS **v62; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v64; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int v67; // ebx
  __int64 v68; // rcx
  unsigned __int64 v69; // r13
  _QWORD *CloneAddress; // rbx
  int v71; // edi
  signed __int32 v72; // eax
  signed __int32 v73; // ett
  __int64 v74; // rdx
  unsigned __int64 v75; // rdx
  unsigned __int64 v76; // rbx
  char v77; // al
  unsigned __int64 v78; // rdi
  __int64 v79; // rbx
  int v80; // eax
  ULONG_PTR v81; // rax
  __int64 v82; // r8
  unsigned __int64 v83; // rdx
  unsigned __int64 v84; // r8
  int v85; // eax
  unsigned __int64 v86; // rdi
  unsigned __int64 v87; // rbx
  char v88; // si
  __int64 v89; // r14
  _DWORD *v90; // r15
  __int64 v91; // rcx
  unsigned __int64 v92; // rax
  unsigned __int64 v93; // r9
  unsigned __int64 v94; // r9
  __int64 v95; // rax
  unsigned __int8 v96; // bl
  __int64 v97; // rcx
  __int64 v98; // r8
  __int64 v99; // r9
  struct _KTHREAD *v100; // rdx
  ULONG_PTR v101; // rdi
  _DWORD *v102; // r9
  int v103; // edx
  __int64 v104; // rdx
  _DWORD *v105; // r9
  __int64 v106; // rdx
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v108; // rax
  __int64 v109; // rcx
  _QWORD *v110; // r9
  __int64 v111; // r13
  __int64 v112; // rdi
  unsigned __int64 v113; // rdx
  int PfnProtection; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v117; // [rsp+70h] [rbp-90h]
  int v118; // [rsp+78h] [rbp-88h]
  __int64 v119; // [rsp+80h] [rbp-80h]
  struct _KTHREAD *v120; // [rsp+88h] [rbp-78h]
  int v121; // [rsp+90h] [rbp-70h]
  unsigned int v122; // [rsp+94h] [rbp-6Ch]
  unsigned __int64 v123; // [rsp+98h] [rbp-68h] BYREF
  __int16 v124[2]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v125; // [rsp+A4h] [rbp-5Ch]
  __int64 v126; // [rsp+A8h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+B0h] [rbp-50h]
  __int64 v128; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v129; // [rsp+C0h] [rbp-40h]
  unsigned int v130; // [rsp+C8h] [rbp-38h]
  int v131; // [rsp+CCh] [rbp-34h]
  unsigned __int64 v132; // [rsp+D0h] [rbp-30h]
  __int64 v133; // [rsp+D8h] [rbp-28h]
  __int64 v134; // [rsp+E0h] [rbp-20h]
  __int64 v135; // [rsp+E8h] [rbp-18h]
  int v136; // [rsp+F0h] [rbp-10h] BYREF
  int v137; // [rsp+F4h] [rbp-Ch] BYREF
  int v138; // [rsp+F8h] [rbp-8h] BYREF
  int v139; // [rsp+FCh] [rbp-4h]
  int v140; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v141; // [rsp+108h] [rbp+8h]
  __int64 v142; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 v143; // [rsp+118h] [rbp+18h]
  __int64 v144; // [rsp+128h] [rbp+28h] BYREF
  __int64 v145; // [rsp+130h] [rbp+30h]
  __int64 v146; // [rsp+138h] [rbp+38h]
  int v147; // [rsp+140h] [rbp+40h] BYREF
  __int16 v148; // [rsp+144h] [rbp+44h]
  __int16 v149; // [rsp+146h] [rbp+46h]
  __int64 v150; // [rsp+148h] [rbp+48h]
  __int64 v151; // [rsp+150h] [rbp+50h]
  __int64 v152; // [rsp+158h] [rbp+58h]
  _BYTE v153[152]; // [rsp+160h] [rbp+60h] BYREF
  int v154; // [rsp+200h] [rbp+100h] BYREF
  __int16 v155; // [rsp+204h] [rbp+104h]
  __int16 v156; // [rsp+206h] [rbp+106h]
  __int64 v157; // [rsp+208h] [rbp+108h]
  __int64 v158; // [rsp+210h] [rbp+110h]
  __int64 v159; // [rsp+218h] [rbp+118h]
  _BYTE v160[152]; // [rsp+220h] [rbp+120h] BYREF

  v8 = a7;
  v146 = a8;
  v10 = a2;
  v149 = 0;
  v135 = (__int64)a7;
  v136 = 0;
  v144 = 0LL;
  v142 = 0LL;
  PfnProtection = 0;
  v137 = 0;
  memset(v153, 0, sizeof(v153));
  v156 = 0;
  memset(v160, 0, sizeof(v160));
  v12 = *(_DWORD *)(v10 + 48) & 0x70;
  v124[0] = 0;
  if ( v12 == 32 && (unsigned int)MiImageVadHotPatchEligible(v10) && MiGetImageHotPatchTableAddress(v10) <= a4 )
  {
    return 3221225541LL;
  }
  ProtectionMask = MiMakeProtectionMask(a5);
  SessionId = -1;
  v125 = ProtectionMask;
  if ( ProtectionMask == -1 )
  {
    return 3221225541LL;
  }
  v132 = 0LL;
  v133 = 0LL;
  v158 = 0LL;
  v159 = 0LL;
  v15 = ProtectionMask & 0xFFFFFFFE;
  v16 = 0LL;
  v157 = 20LL;
  if ( (ProtectionMask & 5) != 5 )
  {
    v15 = ProtectionMask;
  }
  v154 = 1;
  v155 = 0;
  v118 = ProtectionMask & 5;
  v122 = v15;
  v17 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v141 = v17;
  v18 = ((a4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v150 = 20LL;
  v147 = 1;
  v148 = 4;
  v151 = 0LL;
  v119 = a1 + 1664;
  v19 = *(_QWORD *)(a1 + 1680);
  v152 = 0LL;
  v129 = v18;
  CurrentThread = KeGetCurrentThread();
  v131 = 0;
  v123 = 0LL;
  if ( *(_QWORD *)(v19 + 344) )
  {
    v95 = *(unsigned int *)(v10 + 52);
    LODWORD(v95) = v95 & 0x7FFFFFFF;
    if ( v95 | ((unsigned __int64)*(unsigned __int8 *)(v10 + 34) << 31) )
    {
      v96 = MiLockWorkingSetShared(v119);
      MiComputePageCommitment(a3, a4, a2, v96, 0, &v123, 0LL);
      MiUnlockWorkingSetShared(v119, v96);
      if ( v123 )
      {
        result = MiChargeFullProcessCommitment(a1, v123);
        if ( (int)result < 0 )
        {
          return result;
        }
      }
      v18 = v129;
      v10 = a2;
    }
  }
  v134 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v119 + 174));
  if ( v118 == 5 )
  {
    v56 = MiCountSharedPages(v10, ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, v18);
    v16 = v56;
    if ( a6 )
    {
      v93 = ((__int64)(v129 - v17) >> 3) - v56;
      v59 = v93 == -1LL;
      v94 = v93 + 1;
      v132 = v94;
      if ( !v59 && !(unsigned int)MiChargeCommit(v134, v94, 0LL, v94) )
      {
        if ( v123 )
        {
          MiReturnFullProcessCommitment(a1, v123);
        }
        return 3221225773LL;
      }
      v16 = 0LL;
    }
    else if ( v56 )
    {
      v67 = MiChargeFullProcessCommitment(a1, v56);
      if ( v67 < 0 )
      {
        if ( v123 )
        {
          MiReturnFullProcessCommitment(a1, v123);
          return (unsigned int)v67;
        }
        return (unsigned int)v67;
      }
      v10 = a2;
    }
  }
  if ( !MiVadPureReserve(v10) )
  {
    goto LABEL_9;
  }
  --*(_WORD *)(v22 + 486);
  v60 = v21 + 1232;
  v131 = 1;
  v61 = KeGetCurrentThread();
  v62 = v23;
  v120 = v61;
  v130 = (unsigned int)v23;
  _disable();
  AbEntrySummary = v61->AbEntrySummary;
  if ( !v61->AbEntrySummary )
  {
    AbEntrySummary = KiAbTryReclaimOrphanedEntries(v20, (__int64)v61);
    if ( !AbEntrySummary )
    {
      goto LABEL_81;
    }
    v61 = v120;
  }
  _BitScanForward(&v64, AbEntrySummary);
  v130 = v64;
  v61->AbEntrySummary = AbEntrySummary & ~(1 << v64);
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v72 = *SchedulerAssist;
    do
    {
      v73 = v72;
      v72 = _InterlockedCompareExchange(SchedulerAssist, v72 & 0xFFDFFFFF, v72);
    }
    while ( v73 != v72 );
    if ( (v72 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      v61 = v120;
    }
  }
  _enable();
  v62 = &v61[1].Process + 12 * v130;
  if ( v60 - qword_140C65AA8 < 0x8000000000LL )
  {
    SessionId = MmGetSessionIdEx((__int64)v61->ApcState.Process);
  }
  *((_DWORD *)v62 + 2) = SessionId;
  *v62 = (_KPROCESS *)(v60 & 0x7FFFFFFFFFFFFFFCLL);
LABEL_81:
  if ( _interlockedbittestandset64((volatile signed __int32 *)v60, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v60, v62, v60);
  }
  if ( v62 )
  {
    *((_BYTE *)v62 + 18) = 1;
  }
  v67 = MiCommitPageTablesForVad(a2, a3, a4);
  if ( v67 < 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v60, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v60);
    }
    KeAbPostRelease(v60);
    v100 = CurrentThread;
    v59 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v59 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v100->ApcState.ApcListHead[0].Flink != &v100->152 )
    {
      KiCheckForKernelApcDelivery(v97, v100);
    }
    if ( v132 )
    {
      MiReturnCommit(v134, v16, v98, v99);
    }
    else if ( v16 )
    {
      v101 = a1;
      MiReturnFullProcessCommitment(a1, v16);
LABEL_170:
      if ( v123 )
      {
        MiReturnFullProcessCommitment(v101, v123);
      }
      return (unsigned int)v67;
    }
    v101 = a1;
    goto LABEL_170;
  }
  v8 = (_DWORD *)v135;
  v10 = a2;
LABEL_9:
  if ( v16 )
  {
    v74 = *(unsigned int *)(v10 + 52);
    LODWORD(v74) = v74 & 0x7FFFFFFF;
    v75 = v16 + (((unsigned __int64)*(unsigned __int8 *)(v10 + 34) << 31) | v74);
    *(_DWORD *)(v10 + 52) ^= (v75 ^ *(_DWORD *)(v10 + 52)) & 0x7FFFFFFF;
    *(_BYTE *)(v10 + 34) = v75 >> 31;
  }
  v24 = 0LL;
  v121 = 1;
  v25 = 0LL;
  v120 = 0LL;
  v117 = 0LL;
  v26 = *(_BYTE *)(v119 + 184) & 7;
  if ( v26 > 4u )
  {
    if ( v26 != 5 )
    {
      CurrentIrql = KeGetCurrentIrql();
      v126 = CurrentIrql;
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
      {
        v102 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( (_BYTE)CurrentIrql == 2 )
        {
          v103 = 4;
        }
        else
        {
          v104 = -1LL << ((unsigned __int8)CurrentIrql + 1);
          LOBYTE(CurrentIrql) = v126;
          v103 = v104 & 4;
        }
        v102[5] |= v103;
        v24 = 0LL;
      }
      goto LABEL_20;
    }
  }
  else if ( v26 == 2 )
  {
    v27 = (volatile __int32 *)&unk_140C6A240;
    goto LABEL_14;
  }
  v27 = (volatile __int32 *)(v119 + 192);
LABEL_14:
  v28 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu )
  {
    v105 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v28 == 2 )
    {
      LODWORD(v106) = 4;
    }
    else
    {
      v106 = (-1LL << (v28 + 1)) & 4;
    }
    v105[5] |= v106;
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) != 0 )
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v27, v28);
    goto LABEL_142;
  }
  if ( !ExpTryAcquireSpinLockShared(v27) )
  {
    ExpWaitForSpinLockSharedAndAcquire(v29, v28);
LABEL_142:
    v24 = 0LL;
  }
  if ( *((_DWORD *)v27 + 1) )
  {
    _InterlockedExchange(v27 + 1, v24);
  }
  CurrentIrql = v28;
  v25 = v117;
  v126 = CurrentIrql;
LABEL_20:
  MiQueryAddressState(a3, a3, CurrentIrql, a2, v24, &PfnProtection, &v137, v124, &v144, &v136);
  *v8 = MmProtectToValue[PfnProtection];
  v31 = a2;
  v32 = (*(_DWORD *)(a2 + 48) >> 12) & 0x7F;
  v139 = v32;
  if ( v17 <= v129 )
  {
    v33 = 0LL;
    v135 = 0LL;
    while ( 1 )
    {
      if ( (v17 & 0xFFF) == 0 || v121 )
      {
        v121 = 0;
        if ( v25 )
        {
          MiFlushTbList(&v154);
          v34 = v119;
          MiUnlockPageTableInternal(v119, v25);
        }
        else
        {
          v34 = v119;
        }
        if ( (*(_BYTE *)(v34 + 184) & 7) == 2 )
        {
          v35 = &unk_140C6A240;
        }
        else
        {
          v35 = (_DWORD *)(v34 + 192);
        }
        if ( (*v35 & 0x40000000) != 0 || KeShouldYieldProcessor() )
        {
          MiUnlockWorkingSetShared(v34, (unsigned __int8)v126);
          MiLockWorkingSetShared(v34);
        }
        MiMakeSystemAddressValid(v17, (__int64)&v154, v32, v126, 0);
        v33 = v135;
        v117 = ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      }
      v36 = *(_QWORD *)v17;
      v37 = (__int64)((v17 << 25) - v33) >> 16;
      if ( v17 >= 0xFFFFF6FB7DBED000uLL
        && v17 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v36 & 1) != 0
        && ((v36 & 0x20) == 0 || (v36 & 0x42) == 0) )
      {
        Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( Flink )
        {
          v108 = *((_QWORD *)&Flink->Flink + ((v17 >> 3) & 0x1FF));
          if ( (v108 & 0x20) != 0 )
          {
            v36 |= 0x20uLL;
          }
          if ( (v108 & 0x42) != 0 )
          {
            v36 |= 0x42uLL;
          }
        }
      }
      v128 = v36;
      if ( (v36 & 1) == 0 )
      {
        break;
      }
      v38 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v128);
      v39 = 0xFFFFFFFFFFLL;
      v143 = (v38 >> 12) & 0xFFFFFFFFFFLL;
      v40 = 48 * v143 - 0x220000000000LL;
      if ( *(__int64 *)(v40 + 40) >= 0
        || (v145 = *(_QWORD *)(v40 + 8),
            v69 = v145 | 0x8000000000000000uLL,
            v69 == MiGetProtoPteAddress(a2, v37 >> 12, 0, &v142)) )
      {
        if ( (a5 & 0x101) == 0 )
        {
          if ( a6 == (a5 & 0x101) )
          {
            if ( *(__int64 *)(v40 + 40) >= 0 )
            {
              v138 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v40 + 24), 0x3FuLL) )
              {
                do
                {
                  KeYieldProcessorEx(&v138);
                }
                while ( *(__int64 *)(v40 + 24) < 0 );
              }
              v41 = a2;
              v42 = MiSanitizePfnProtection(a2, (*(_QWORD *)(v40 + 16) >> 5) & 0x1F, v122);
              v44 = 32LL * (v42 & 0x1F);
              if ( v43 )
              {
                *(_QWORD *)(v40 + 16) = v44 | v43 & 0xFFFFFFFFFFFFFC1FuLL;
              }
              else
              {
                *(_QWORD *)(v40 + 16) = MiSwizzleInvalidPte(v44);
              }
              _InterlockedAnd64((volatile signed __int64 *)(v40 + 24), 0x7FFFFFFFFFFFFFFFuLL);
              goto LABEL_41;
            }
LABEL_88:
            if ( v118 != 5 && (v36 & 0x200) != 0 )
            {
              v120 = (struct _KTHREAD *)((char *)v120 + 1);
            }
            v41 = a2;
            PfnProtection = MiGetPfnProtection(v39, v37, v40);
            v42 = MiSanitizePfnProtection(a2, PfnProtection, v125);
            MiSetWsleProtection(v68, v37, v42);
LABEL_41:
            MiRevertValidPte(v41, v17, v42, v143, (__int64)&v154);
LABEL_42:
            v17 += 8LL;
            v141 = v17;
LABEL_43:
            v45 = v117;
            goto LABEL_44;
          }
          if ( *(__int64 *)(v40 + 40) < 0 )
          {
            goto LABEL_88;
          }
        }
        v86 = v129;
        if ( (v17 & 0xFFFFFFFFFFFFF000uLL) != (v129 & 0xFFFFFFFFFFFFF000uLL) )
        {
          v86 = (v17 & 0xFFFFFFFFFFFFF000uLL) + 4088;
        }
        v87 = v17;
        if ( v17 > v86 )
        {
LABEL_133:
          if ( HIDWORD(v150) )
          {
            MiFreeWsleList(v119, (__int64)&v147, 0);
          }
          goto LABEL_43;
        }
        v88 = 0;
        v89 = v119;
        v90 = (_DWORD *)v146;
        while ( 2 )
        {
          v128 = MI_READ_PTE_LOCK_FREE(v87);
          if ( (v128 & 1) == 0
            || (a5 & 0x101) == 0
            && (!a6
             || (v92 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v128),
                 v91 = 6 * ((v92 >> 12) & 0xFFFFFFFFFFLL),
                 *(__int64 *)(48 * ((v92 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFD8LL) < 0)) )
          {
LABEL_132:
            v32 = v139;
            v17 = v141;
            goto LABEL_133;
          }
          if ( (MiGetWsleContents(v91, v37) & 0xF) == 8 )
          {
            v88 = 1;
            *v90 = 1;
          }
          else
          {
            MiInsertTbFlushEntry((__int64)&v147, v37, 1LL, 0);
            if ( HIDWORD(v150) != (_DWORD)v150 )
            {
              goto LABEL_131;
            }
          }
          if ( HIDWORD(v150) )
          {
            MiFreeWsleList(v89, (__int64)&v147, 0);
          }
          if ( v88 )
          {
            MiUnlockVa(v89, v37);
            v88 = 0;
          }
LABEL_131:
          v87 += 8LL;
          v37 += 4096LL;
          if ( v87 > v86 )
          {
            goto LABEL_132;
          }
          continue;
        }
      }
      CloneAddress = 0LL;
      if ( _bittest64((const signed __int64 *)(v40 + 40), 0x28u) || v145 < 0 || !v145 )
      {
        CloneAddress = MiLocateCloneAddress(a1, v69);
        if ( *(_QWORD *)(*(_QWORD *)(v109 + 1680) + 344LL) <= CloneAddress[12] )
        {
          CloneAddress = v110;
        }
      }
      MiFlushTbList(&v154);
      v71 = MiCopyOnWrite(v37, v17, 0xFFFFFFFFFFFFFFFFuLL, 0);
      if ( v71 >= 0 )
      {
        if ( CloneAddress )
        {
          --v123;
        }
        goto LABEL_43;
      }
      v111 = v119;
      MiUnlockPageTableInternal(v119, v117);
      MiUnlockWorkingSetShared(v111, (unsigned __int8)v126);
      MiCopyOnWriteCheckConditions(v111, v71);
      v45 = 0LL;
      v121 = 1;
      v117 = 0LL;
      MiLockWorkingSetShared(v111);
LABEL_44:
      v31 = a2;
      v33 = v135;
      if ( v17 > v129 )
      {
        goto LABEL_45;
      }
      v25 = v117;
    }
    if ( (v36 & 0x400) != 0 )
    {
      if ( !MiIsPrototypePteVadLookup(v36) )
      {
        v112 = v36;
        if ( qword_140C65C00 && (v36 & 0x10) == 0 )
        {
          v112 = v36 & ~qword_140C65C00;
        }
        if ( v112 >> 16 != MiGetProtoPteAddress(v31, v37 >> 12, 0, &v142) )
        {
          MiFlushTbList(&v154);
          if ( (int)MiMakeProtoLeafValid(v17, 1LL, v126) < 0 )
          {
            v17 += 8LL;
            v141 = v17;
          }
          v121 = 1;
          goto LABEL_43;
        }
      }
      if ( v118 != 5 && MiIsPrototypePteVadLookup(v36) && (v36 & 0xA0) == 0xA0 )
      {
        v120 = (struct _KTHREAD *)((char *)v120 + 1);
      }
      if ( MiIsPrototypePteVadLookup(v36) )
      {
        v76 = v36 >> 5;
      }
      else
      {
        LODWORD(v76) = *(unsigned __int16 *)(*(_QWORD *)(v31 + 72) + 32LL) >> 1;
      }
      PfnProtection = v76 & 0x1F;
      v77 = MiSanitizePfnProtection(v31, PfnProtection, v125);
      v128 = MiSwizzleInvalidPte(32 * (v77 & 0x1F | 0xFFFFFFFFF8000020uLL));
      v78 = v128;
      v79 = v128;
      if ( MiPteInShadowRange(v17) )
      {
        if ( MiPteHasShadow() )
        {
          v113 = v78;
          if ( !HIBYTE(word_140C66DBC) && (v78 & 1) != 0 )
          {
            v113 = v78 | 0x8000000000000000uLL;
          }
          *(_QWORD *)v17 = v113;
          MiWritePteShadow(v17, v113);
          goto LABEL_42;
        }
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (v78 & 1) != 0 )
        {
          v79 |= 0x8000000000000000uLL;
        }
      }
      *(_QWORD *)v17 = v79;
      goto LABEL_42;
    }
    if ( (v36 & 0x800) != 0 )
    {
      if ( !a6 )
      {
        if ( !(unsigned int)MiSetProtectionOnTransitionPte(v31, (unsigned __int64 *)v17, v122, 1) )
        {
          goto LABEL_42;
        }
        goto LABEL_43;
      }
      v80 = MiTryDeleteTransitionPte(v17);
      if ( v80 == 3 )
      {
        ++v133;
      }
      else if ( v80 == 1 )
      {
        goto LABEL_43;
      }
    }
    else
    {
      v52 = 0;
      if ( !a6 )
      {
        if ( v36 )
        {
          PfnProtection = (v36 >> 5) & 0x1F;
          v122 = MiSanitizePfnProtection(v31, PfnProtection, v122);
          v55 = v36 ^ ((unsigned __int16)v36 ^ (unsigned __int16)(32 * v122)) & 0x3E0;
LABEL_67:
          v128 = v55;
          *(_QWORD *)v17 = v55;
          goto LABEL_42;
        }
LABEL_62:
        UsedPtesHandle = MiGetUsedPtesHandle(v37);
        v140 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(UsedPtesHandle + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v140);
          }
          while ( *(__int64 *)(UsedPtesHandle + 24) < 0 );
        }
        *(_QWORD *)(UsedPtesHandle + 16) ^= ((unsigned int)*(_QWORD *)(UsedPtesHandle + 16) ^ ((unsigned int)*(_QWORD *)(UsedPtesHandle + 16)
                                                                                             + 0x10000)) & 0x3FF0000;
        _InterlockedAnd64((volatile signed __int64 *)(UsedPtesHandle + 24), 0x7FFFFFFFFFFFFFFFuLL);
        MmIsAddressValidEx(*(_QWORD *)(UsedPtesHandle + 8) | 0x8000000000000000uLL);
        if ( v118 != 5 && (v52 || !(unsigned int)MiPteNeedsCommitCharge(v31, v17)) )
        {
          v120 = (struct _KTHREAD *)((char *)v120 + 1);
        }
        PfnProtection = (*(unsigned __int16 *)(*(_QWORD *)(v31 + 72) + 32LL) >> 1) & 0x1F;
        v54 = MiSanitizePfnProtection(0LL, PfnProtection, v125);
        v55 = MiSwizzleInvalidPte(32 * (v54 & 0x1F | 0xFFFFFFFFF8000020uLL));
        goto LABEL_67;
      }
      if ( !v36 )
      {
        goto LABEL_62;
      }
      MiReleasePageFileSpace(v134, v36, 1);
      if ( !(unsigned int)IS_PTE_NOT_DEMAND_ZERO(v36) )
      {
LABEL_118:
        v81 = MiGetUsedPtesHandle(v37);
        MiDecreaseUsedPtesCount(v81, 1uLL);
        v52 = 1;
        goto LABEL_62;
      }
    }
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1272), 0xFFFFFFFFFFFFFFFFuLL);
    goto LABEL_118;
  }
  v45 = v117;
LABEL_45:
  MiFlushTbList(&v154);
  if ( v45 )
  {
    MiUnlockPageTableInternal(v119, v45);
  }
  MiUnlockWorkingSetShared(v119, (unsigned __int8)v126);
  if ( v131 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1232), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1232));
    }
    KeAbPostRelease(a1 + 1232);
    v58 = CurrentThread;
    v59 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v59 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v58->ApcState.ApcListHead[0].Flink != &v58->152 )
    {
      KiCheckForKernelApcDelivery(v57, v58);
    }
  }
  v47 = v133;
  v48 = v132;
  if ( v133 && v118 == 5 )
  {
    v48 = v132 - v133;
    v47 = 0LL;
    v133 = 0LL;
  }
  v49 = v134;
  if ( v48 )
  {
    MiReturnCommit(v134, v48, v46, v47);
    v47 = v133;
  }
  v50 = (ULONG_PTR)v120;
  if ( v120 )
  {
    v82 = *(unsigned int *)(v31 + 52);
    LODWORD(v82) = v82 & 0x7FFFFFFF;
    v83 = (unsigned __int64)v120 - v47;
    v84 = (((unsigned __int64)*(unsigned __int8 *)(v31 + 34) << 31) | v82) - (_QWORD)v120;
    v85 = v84 ^ *(_DWORD *)(v31 + 52);
    v84 >>= 31;
    *(_DWORD *)(v31 + 52) ^= v85 & 0x7FFFFFFF;
    *(_BYTE *)(v31 + 34) = v84;
    MiReturnCommit(v49, v83, v84, v47);
    MiReturnFullProcessCharges(a1, v50);
  }
  if ( v123 )
  {
    MiReturnFullProcessCommitment(a1, v123);
  }
  return 0LL;
}
