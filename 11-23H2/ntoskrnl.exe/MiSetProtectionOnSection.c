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
  __int64 v46; // r9
  unsigned __int64 v47; // rdx
  __int64 v48; // rsi
  ULONG_PTR v49; // rbx
  __int64 result; // rax
  char v51; // di
  unsigned __int64 UsedPtesHandle; // rbx
  char v53; // al
  __int64 v54; // rax
  unsigned __int64 v55; // rax
  __int64 v56; // rcx
  struct _KTHREAD *v57; // rdx
  bool v58; // zf
  ULONG_PTR v59; // r13
  struct _KTHREAD *v60; // r9
  _KPROCESS **v61; // rbx
  unsigned int AbEntrySummary; // eax
  unsigned int v63; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int v66; // ebx
  __int64 v67; // rcx
  unsigned __int64 v68; // r13
  _QWORD *CloneAddress; // rbx
  int v70; // edi
  signed __int32 v71; // eax
  signed __int32 v72; // ett
  __int64 v73; // rdx
  unsigned __int64 v74; // rdx
  unsigned __int64 v75; // rbx
  char v76; // al
  unsigned __int64 v77; // rdi
  __int64 v78; // rbx
  int v79; // eax
  ULONG_PTR v80; // rax
  __int64 v81; // r8
  unsigned __int64 v82; // rdx
  unsigned __int64 v83; // r8
  unsigned __int64 v84; // rdi
  unsigned __int64 v85; // rbx
  char v86; // si
  __int64 v87; // r14
  _DWORD *v88; // r15
  __int64 v89; // rcx
  unsigned __int64 v90; // rax
  unsigned __int64 v91; // r9
  unsigned __int64 v92; // r9
  __int64 v93; // rax
  unsigned __int8 v94; // bl
  __int64 v95; // rcx
  struct _KTHREAD *v96; // rdx
  ULONG_PTR v97; // rdi
  _DWORD *v98; // r9
  int v99; // edx
  __int64 v100; // rdx
  _DWORD *v101; // r9
  __int64 v102; // rdx
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v104; // rax
  __int64 v105; // rcx
  _QWORD *v106; // r9
  __int64 v107; // r13
  __int64 v108; // rdi
  unsigned __int64 v109; // rdx
  int PfnProtection; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v113; // [rsp+70h] [rbp-90h]
  int v114; // [rsp+78h] [rbp-88h]
  __int64 v115; // [rsp+80h] [rbp-80h]
  struct _KTHREAD *v116; // [rsp+88h] [rbp-78h]
  int v117; // [rsp+90h] [rbp-70h]
  unsigned int v118; // [rsp+94h] [rbp-6Ch]
  unsigned __int64 v119; // [rsp+98h] [rbp-68h] BYREF
  __int16 v120[2]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v121; // [rsp+A4h] [rbp-5Ch]
  __int64 v122; // [rsp+A8h] [rbp-58h]
  struct _KTHREAD *CurrentThread; // [rsp+B0h] [rbp-50h]
  __int64 v124; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v125; // [rsp+C0h] [rbp-40h]
  unsigned int v126; // [rsp+C8h] [rbp-38h]
  int v127; // [rsp+CCh] [rbp-34h]
  unsigned __int64 v128; // [rsp+D0h] [rbp-30h]
  __int64 v129; // [rsp+D8h] [rbp-28h]
  __int64 v130; // [rsp+E0h] [rbp-20h]
  __int64 v131; // [rsp+E8h] [rbp-18h]
  int v132; // [rsp+F0h] [rbp-10h] BYREF
  int v133; // [rsp+F4h] [rbp-Ch] BYREF
  int v134; // [rsp+F8h] [rbp-8h] BYREF
  int v135; // [rsp+FCh] [rbp-4h]
  int v136; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v137; // [rsp+108h] [rbp+8h]
  __int64 v138; // [rsp+110h] [rbp+10h] BYREF
  unsigned __int64 v139; // [rsp+118h] [rbp+18h]
  __int64 v140; // [rsp+128h] [rbp+28h] BYREF
  __int64 v141; // [rsp+130h] [rbp+30h]
  __int64 v142; // [rsp+138h] [rbp+38h]
  int v143; // [rsp+140h] [rbp+40h] BYREF
  __int16 v144; // [rsp+144h] [rbp+44h]
  __int16 v145; // [rsp+146h] [rbp+46h]
  __int64 v146; // [rsp+148h] [rbp+48h]
  __int64 v147; // [rsp+150h] [rbp+50h]
  __int64 v148; // [rsp+158h] [rbp+58h]
  _BYTE v149[152]; // [rsp+160h] [rbp+60h] BYREF
  int v150; // [rsp+200h] [rbp+100h] BYREF
  __int16 v151; // [rsp+204h] [rbp+104h]
  __int16 v152; // [rsp+206h] [rbp+106h]
  __int64 v153; // [rsp+208h] [rbp+108h]
  __int64 v154; // [rsp+210h] [rbp+110h]
  __int64 v155; // [rsp+218h] [rbp+118h]
  _BYTE v156[152]; // [rsp+220h] [rbp+120h] BYREF

  v8 = a7;
  v142 = a8;
  v10 = a2;
  v145 = 0;
  v131 = (__int64)a7;
  v132 = 0;
  v140 = 0LL;
  v138 = 0LL;
  PfnProtection = 0;
  v133 = 0;
  memset(v149, 0, sizeof(v149));
  v152 = 0;
  memset(v156, 0, sizeof(v156));
  v12 = *(_DWORD *)(v10 + 48) & 0x70;
  v120[0] = 0;
  if ( v12 == 32 && (unsigned int)MiImageVadHotPatchEligible(v10) && MiGetImageHotPatchTableAddress(v10) <= a4 )
  {
    return 3221225541LL;
  }
  ProtectionMask = MiMakeProtectionMask(a5);
  SessionId = -1;
  v121 = ProtectionMask;
  if ( ProtectionMask == -1 )
  {
    return 3221225541LL;
  }
  v128 = 0LL;
  v129 = 0LL;
  v154 = 0LL;
  v155 = 0LL;
  v15 = ProtectionMask & 0xFFFFFFFE;
  v16 = 0LL;
  v153 = 20LL;
  if ( (ProtectionMask & 5) != 5 )
  {
    v15 = ProtectionMask;
  }
  v150 = 1;
  v151 = 0;
  v114 = ProtectionMask & 5;
  v118 = v15;
  v17 = ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v137 = v17;
  v18 = ((a4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v146 = 20LL;
  v143 = 1;
  v144 = 4;
  v147 = 0LL;
  v115 = a1 + 1664;
  v19 = *(_QWORD *)(a1 + 1680);
  v148 = 0LL;
  v125 = v18;
  CurrentThread = KeGetCurrentThread();
  v127 = 0;
  v119 = 0LL;
  if ( *(_QWORD *)(v19 + 344) )
  {
    v93 = *(unsigned int *)(v10 + 52);
    LODWORD(v93) = v93 & 0x7FFFFFFF;
    if ( v93 | ((unsigned __int64)*(unsigned __int8 *)(v10 + 34) << 31) )
    {
      v94 = MiLockWorkingSetShared(v115);
      MiComputePageCommitment(a3, a4, a2, v94, 0, &v119, 0LL);
      MiUnlockWorkingSetShared(v115, v94);
      if ( v119 )
      {
        result = MiChargeFullProcessCommitment(a1, v119);
        if ( (int)result < 0 )
        {
          return result;
        }
      }
      v18 = v125;
      v10 = a2;
    }
  }
  v130 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v115 + 174));
  if ( v114 == 5 )
  {
    v55 = MiCountSharedPages(v10, ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, v18);
    v16 = v55;
    if ( a6 )
    {
      v91 = ((__int64)(v125 - v17) >> 3) - v55;
      v58 = v91 == -1LL;
      v92 = v91 + 1;
      v128 = v92;
      if ( !v58 && !(unsigned int)MiChargeCommit(v130, v92, 0) )
      {
        if ( v119 )
        {
          MiReturnFullProcessCommitment(a1, v119);
        }
        return 3221225773LL;
      }
      v16 = 0LL;
    }
    else if ( v55 )
    {
      v66 = MiChargeFullProcessCommitment(a1, v55);
      if ( v66 < 0 )
      {
        if ( v119 )
        {
          MiReturnFullProcessCommitment(a1, v119);
          return (unsigned int)v66;
        }
        return (unsigned int)v66;
      }
      v10 = a2;
    }
  }
  if ( !MiVadPureReserve(v10) )
  {
    goto LABEL_9;
  }
  --*(_WORD *)(v22 + 486);
  v59 = v21 + 1232;
  v127 = 1;
  v60 = KeGetCurrentThread();
  v61 = v23;
  v116 = v60;
  v126 = (unsigned int)v23;
  _disable();
  AbEntrySummary = v60->AbEntrySummary;
  if ( !v60->AbEntrySummary )
  {
    AbEntrySummary = KiAbTryReclaimOrphanedEntries(v20, (__int64)v60);
    if ( !AbEntrySummary )
    {
      goto LABEL_81;
    }
    v60 = v116;
  }
  _BitScanForward(&v63, AbEntrySummary);
  v126 = v63;
  v60->AbEntrySummary = AbEntrySummary & ~(1 << v63);
  CurrentPrcb = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v71 = *SchedulerAssist;
    do
    {
      v72 = v71;
      v71 = _InterlockedCompareExchange(SchedulerAssist, v71 & 0xFFDFFFFF, v71);
    }
    while ( v72 != v71 );
    if ( (v71 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      v60 = v116;
    }
  }
  _enable();
  v61 = &v60[1].Process + 12 * v126;
  if ( v59 - qword_140C65AA8 < 0x8000000000LL )
  {
    SessionId = MmGetSessionIdEx((__int64)v60->ApcState.Process);
  }
  *((_DWORD *)v61 + 2) = SessionId;
  *v61 = (_KPROCESS *)(v59 & 0x7FFFFFFFFFFFFFFCLL);
LABEL_81:
  if ( _interlockedbittestandset64((volatile signed __int32 *)v59, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v59, v61, v59);
  }
  if ( v61 )
  {
    *((_BYTE *)v61 + 18) = 1;
  }
  v66 = MiCommitPageTablesForVad(a2, a3, a4);
  if ( v66 < 0 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v59, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v59);
    }
    KeAbPostRelease(v59);
    v96 = CurrentThread;
    v58 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v58 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v96->ApcState.ApcListHead[0].Flink != &v96->152 )
    {
      KiCheckForKernelApcDelivery(v95, v96);
    }
    if ( v128 )
    {
      MiReturnCommit(v130, v16);
    }
    else if ( v16 )
    {
      v97 = a1;
      MiReturnFullProcessCommitment(a1, v16);
LABEL_170:
      if ( v119 )
      {
        MiReturnFullProcessCommitment(v97, v119);
      }
      return (unsigned int)v66;
    }
    v97 = a1;
    goto LABEL_170;
  }
  v8 = (_DWORD *)v131;
  v10 = a2;
LABEL_9:
  if ( v16 )
  {
    v73 = *(unsigned int *)(v10 + 52);
    LODWORD(v73) = v73 & 0x7FFFFFFF;
    v74 = v16 + (((unsigned __int64)*(unsigned __int8 *)(v10 + 34) << 31) | v73);
    *(_DWORD *)(v10 + 52) ^= (v74 ^ *(_DWORD *)(v10 + 52)) & 0x7FFFFFFF;
    *(_BYTE *)(v10 + 34) = v74 >> 31;
  }
  v24 = 0LL;
  v117 = 1;
  v25 = 0LL;
  v116 = 0LL;
  v113 = 0LL;
  v26 = *(_BYTE *)(v115 + 184) & 7;
  if ( v26 > 4u )
  {
    if ( v26 != 5 )
    {
      CurrentIrql = KeGetCurrentIrql();
      v122 = CurrentIrql;
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
      {
        v98 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( (_BYTE)CurrentIrql == 2 )
        {
          v99 = 4;
        }
        else
        {
          v100 = -1LL << ((unsigned __int8)CurrentIrql + 1);
          LOBYTE(CurrentIrql) = v122;
          v99 = v100 & 4;
        }
        v98[5] |= v99;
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
  v27 = (volatile __int32 *)(v115 + 192);
LABEL_14:
  v28 = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v28 <= 0xFu )
  {
    v101 = KeGetCurrentPrcb()->SchedulerAssist;
    if ( v28 == 2 )
    {
      LODWORD(v102) = 4;
    }
    else
    {
      v102 = (-1LL << (v28 + 1)) & 4;
    }
    v101[5] |= v102;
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
  v25 = v113;
  v122 = CurrentIrql;
LABEL_20:
  MiQueryAddressState(a3, a3, CurrentIrql, a2, v24, &PfnProtection, &v133, v120, &v140, &v132);
  *v8 = MmProtectToValue[PfnProtection];
  v31 = a2;
  v32 = (*(_DWORD *)(a2 + 48) >> 12) & 0x7F;
  v135 = v32;
  if ( v17 <= v125 )
  {
    v33 = 0LL;
    v131 = 0LL;
    while ( 1 )
    {
      if ( (v17 & 0xFFF) == 0 || v117 )
      {
        v117 = 0;
        if ( v25 )
        {
          MiFlushTbList(&v150);
          v34 = v115;
          MiUnlockPageTableInternal(v115, v25);
        }
        else
        {
          v34 = v115;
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
          MiUnlockWorkingSetShared(v34, (unsigned __int8)v122);
          MiLockWorkingSetShared(v34);
        }
        MiMakeSystemAddressValid(v17, (__int64)&v150, v32, v122, 0);
        v33 = v131;
        v113 = ((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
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
          v104 = *((_QWORD *)&Flink->Flink + ((v17 >> 3) & 0x1FF));
          if ( (v104 & 0x20) != 0 )
          {
            v36 |= 0x20uLL;
          }
          if ( (v104 & 0x42) != 0 )
          {
            v36 |= 0x42uLL;
          }
        }
      }
      v124 = v36;
      if ( (v36 & 1) == 0 )
      {
        break;
      }
      v38 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v124);
      v39 = 0xFFFFFFFFFFLL;
      v139 = (v38 >> 12) & 0xFFFFFFFFFFLL;
      v40 = 48 * v139 - 0x220000000000LL;
      if ( *(__int64 *)(v40 + 40) >= 0
        || (v141 = *(_QWORD *)(v40 + 8),
            v68 = v141 | 0x8000000000000000uLL,
            v68 == MiGetProtoPteAddress(a2, v37 >> 12, 0, &v138)) )
      {
        if ( (a5 & 0x101) == 0 )
        {
          if ( a6 == (a5 & 0x101) )
          {
            if ( *(__int64 *)(v40 + 40) >= 0 )
            {
              v134 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v40 + 24), 0x3FuLL) )
              {
                do
                {
                  KeYieldProcessorEx(&v134);
                }
                while ( *(__int64 *)(v40 + 24) < 0 );
              }
              v41 = a2;
              v42 = MiSanitizePfnProtection(a2, (*(_QWORD *)(v40 + 16) >> 5) & 0x1F, v118);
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
            if ( v114 != 5 && (v36 & 0x200) != 0 )
            {
              v116 = (struct _KTHREAD *)((char *)v116 + 1);
            }
            v41 = a2;
            PfnProtection = MiGetPfnProtection(v39, v37, v40);
            v42 = MiSanitizePfnProtection(a2, PfnProtection, v121);
            MiSetWsleProtection(v67, v37, v42);
LABEL_41:
            MiRevertValidPte(v41, v17, v42, v139, (__int64)&v150);
LABEL_42:
            v17 += 8LL;
            v137 = v17;
LABEL_43:
            v45 = v113;
            goto LABEL_44;
          }
          if ( *(__int64 *)(v40 + 40) < 0 )
          {
            goto LABEL_88;
          }
        }
        v84 = v125;
        if ( (v17 & 0xFFFFFFFFFFFFF000uLL) != (v125 & 0xFFFFFFFFFFFFF000uLL) )
        {
          v84 = (v17 & 0xFFFFFFFFFFFFF000uLL) + 4088;
        }
        v85 = v17;
        if ( v17 > v84 )
        {
LABEL_133:
          if ( HIDWORD(v146) )
          {
            MiFreeWsleList(v115, (__int64)&v143, 0);
          }
          goto LABEL_43;
        }
        v86 = 0;
        v87 = v115;
        v88 = (_DWORD *)v142;
        while ( 2 )
        {
          v124 = MI_READ_PTE_LOCK_FREE(v85);
          if ( (v124 & 1) == 0
            || (a5 & 0x101) == 0
            && (!a6
             || (v90 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&v124),
                 v89 = 6 * ((v90 >> 12) & 0xFFFFFFFFFFLL),
                 *(__int64 *)(48 * ((v90 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFD8LL) < 0)) )
          {
LABEL_132:
            v32 = v135;
            v17 = v137;
            goto LABEL_133;
          }
          if ( (MiGetWsleContents(v89, v37) & 0xF) == 8 )
          {
            v86 = 1;
            *v88 = 1;
          }
          else
          {
            MiInsertTbFlushEntry((__int64)&v143, v37, 1LL, 0);
            if ( HIDWORD(v146) != (_DWORD)v146 )
            {
              goto LABEL_131;
            }
          }
          if ( HIDWORD(v146) )
          {
            MiFreeWsleList(v87, (__int64)&v143, 0);
          }
          if ( v86 )
          {
            MiUnlockVa(v87, v37);
            v86 = 0;
          }
LABEL_131:
          v85 += 8LL;
          v37 += 4096LL;
          if ( v85 > v84 )
          {
            goto LABEL_132;
          }
          continue;
        }
      }
      CloneAddress = 0LL;
      if ( _bittest64((const signed __int64 *)(v40 + 40), 0x28u) || v141 < 0 || !v141 )
      {
        CloneAddress = MiLocateCloneAddress(a1, v68);
        if ( *(_QWORD *)(*(_QWORD *)(v105 + 1680) + 344LL) <= CloneAddress[12] )
        {
          CloneAddress = v106;
        }
      }
      MiFlushTbList(&v150);
      v70 = MiCopyOnWrite(v37, v17, 0xFFFFFFFFFFFFFFFFuLL, 0);
      if ( v70 >= 0 )
      {
        if ( CloneAddress )
        {
          --v119;
        }
        goto LABEL_43;
      }
      v107 = v115;
      MiUnlockPageTableInternal(v115, v113);
      MiUnlockWorkingSetShared(v107, (unsigned __int8)v122);
      MiCopyOnWriteCheckConditions(v107, v70);
      v45 = 0LL;
      v117 = 1;
      v113 = 0LL;
      MiLockWorkingSetShared(v107);
LABEL_44:
      v31 = a2;
      v33 = v131;
      if ( v17 > v125 )
      {
        goto LABEL_45;
      }
      v25 = v113;
    }
    if ( (v36 & 0x400) != 0 )
    {
      if ( !MiIsPrototypePteVadLookup(v36) )
      {
        v108 = v36;
        if ( qword_140C65C00 && (v36 & 0x10) == 0 )
        {
          v108 = v36 & ~qword_140C65C00;
        }
        if ( v108 >> 16 != MiGetProtoPteAddress(v31, v37 >> 12, 0, &v138) )
        {
          MiFlushTbList(&v150);
          if ( (int)MiMakeProtoLeafValid(v17, 1LL, v122) < 0 )
          {
            v17 += 8LL;
            v137 = v17;
          }
          v117 = 1;
          goto LABEL_43;
        }
      }
      if ( v114 != 5 && MiIsPrototypePteVadLookup(v36) && (v36 & 0xA0) == 0xA0 )
      {
        v116 = (struct _KTHREAD *)((char *)v116 + 1);
      }
      if ( MiIsPrototypePteVadLookup(v36) )
      {
        v75 = v36 >> 5;
      }
      else
      {
        LODWORD(v75) = *(unsigned __int16 *)(*(_QWORD *)(v31 + 72) + 32LL) >> 1;
      }
      PfnProtection = v75 & 0x1F;
      v76 = MiSanitizePfnProtection(v31, PfnProtection, v121);
      v124 = MiSwizzleInvalidPte(32 * (v76 & 0x1F | 0xFFFFFFFFF8000020uLL));
      v77 = v124;
      v78 = v124;
      if ( MiPteInShadowRange(v17) )
      {
        if ( MiPteHasShadow() )
        {
          v109 = v77;
          if ( !HIBYTE(word_140C66DBC) && (v77 & 1) != 0 )
          {
            v109 = v77 | 0x8000000000000000uLL;
          }
          *(_QWORD *)v17 = v109;
          MiWritePteShadow(v17);
          goto LABEL_42;
        }
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (v77 & 1) != 0 )
        {
          v78 |= 0x8000000000000000uLL;
        }
      }
      *(_QWORD *)v17 = v78;
      goto LABEL_42;
    }
    if ( (v36 & 0x800) != 0 )
    {
      if ( !a6 )
      {
        if ( !(unsigned int)MiSetProtectionOnTransitionPte(v31, (unsigned __int64 *)v17, v118, 1) )
        {
          goto LABEL_42;
        }
        goto LABEL_43;
      }
      v79 = MiTryDeleteTransitionPte(v17);
      if ( v79 == 3 )
      {
        ++v129;
      }
      else if ( v79 == 1 )
      {
        goto LABEL_43;
      }
    }
    else
    {
      v51 = 0;
      if ( !a6 )
      {
        if ( v36 )
        {
          PfnProtection = (v36 >> 5) & 0x1F;
          v118 = MiSanitizePfnProtection(v31, PfnProtection, v118);
          v54 = v36 ^ ((unsigned __int16)v36 ^ (unsigned __int16)(32 * v118)) & 0x3E0;
LABEL_67:
          v124 = v54;
          *(_QWORD *)v17 = v54;
          goto LABEL_42;
        }
LABEL_62:
        UsedPtesHandle = MiGetUsedPtesHandle(v37);
        v136 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(UsedPtesHandle + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v136);
          }
          while ( *(__int64 *)(UsedPtesHandle + 24) < 0 );
        }
        *(_QWORD *)(UsedPtesHandle + 16) ^= ((unsigned int)*(_QWORD *)(UsedPtesHandle + 16) ^ ((unsigned int)*(_QWORD *)(UsedPtesHandle + 16)
                                                                                             + 0x10000)) & 0x3FF0000;
        _InterlockedAnd64((volatile signed __int64 *)(UsedPtesHandle + 24), 0x7FFFFFFFFFFFFFFFuLL);
        MmIsAddressValidEx(*(_QWORD *)(UsedPtesHandle + 8) | 0x8000000000000000uLL);
        if ( v114 != 5 && (v51 || !(unsigned int)MiPteNeedsCommitCharge(v31, v17)) )
        {
          v116 = (struct _KTHREAD *)((char *)v116 + 1);
        }
        PfnProtection = (*(unsigned __int16 *)(*(_QWORD *)(v31 + 72) + 32LL) >> 1) & 0x1F;
        v53 = MiSanitizePfnProtection(0LL, PfnProtection, v121);
        v54 = MiSwizzleInvalidPte(32 * (v53 & 0x1F | 0xFFFFFFFFF8000020uLL));
        goto LABEL_67;
      }
      if ( !v36 )
      {
        goto LABEL_62;
      }
      MiReleasePageFileSpace(v130, v36, 1);
      if ( !(unsigned int)IS_PTE_NOT_DEMAND_ZERO(v36) )
      {
LABEL_118:
        v80 = MiGetUsedPtesHandle(v37);
        MiDecreaseUsedPtesCount(v80, 1uLL);
        v51 = 1;
        goto LABEL_62;
      }
    }
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1272), 0xFFFFFFFFFFFFFFFFuLL);
    goto LABEL_118;
  }
  v45 = v113;
LABEL_45:
  MiFlushTbList(&v150);
  if ( v45 )
  {
    MiUnlockPageTableInternal(v115, v45);
  }
  MiUnlockWorkingSetShared(v115, (unsigned __int8)v122);
  if ( v127 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1232), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1232));
    }
    KeAbPostRelease(a1 + 1232);
    v57 = CurrentThread;
    v58 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v58 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v57->ApcState.ApcListHead[0].Flink != &v57->152 )
    {
      KiCheckForKernelApcDelivery(v56, v57);
    }
  }
  v46 = v129;
  v47 = v128;
  if ( v129 && v114 == 5 )
  {
    v47 = v128 - v129;
    v46 = 0LL;
    v129 = 0LL;
  }
  v48 = v130;
  if ( v47 )
  {
    MiReturnCommit(v130, v47);
    v46 = v129;
  }
  v49 = (ULONG_PTR)v116;
  if ( v116 )
  {
    v81 = *(unsigned int *)(v31 + 52);
    LODWORD(v81) = v81 & 0x7FFFFFFF;
    v82 = (unsigned __int64)v116 - v46;
    v83 = (((unsigned __int64)*(unsigned __int8 *)(v31 + 34) << 31) | v81) - (_QWORD)v116;
    *(_DWORD *)(v31 + 52) ^= (v83 ^ *(_DWORD *)(v31 + 52)) & 0x7FFFFFFF;
    *(_BYTE *)(v31 + 34) = v83 >> 31;
    MiReturnCommit(v48, v82);
    MiReturnFullProcessCharges(a1, v49);
  }
  if ( v119 )
  {
    MiReturnFullProcessCommitment(a1, v119);
  }
  return 0LL;
}
