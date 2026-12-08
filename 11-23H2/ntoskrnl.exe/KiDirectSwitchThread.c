/*
 * XREFs of KiDirectSwitchThread
 * Callers:
 *     KiExitDispatcher
 * Callees:
 *     __security_check_cookie
 *     EtwTraceReadyThread
 *     EtwTraceXSchedulerPriorityUpdate
 *     HalRequestSoftwareInterrupt
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiAdjustRescheduleContextEntryForThreadRemoval
 *     KiBeginCounterAccumulation
 *     KiCanThreadBeReadiedImmediately
 *     KiCheckAssistDataForBamQosLevelOverride
 *     KiCommitRescheduleContextEntry
 *     KiCompleteRescheduleContext
 *     KiComputeEffectivePriority
 *     KiComputeNewPriority
 *     KiComputePriorityFloor
 *     KiComputeThreadAffinity
 *     KiDeferredReadySingleThread
 *     KiDoesThreadDominateRescheduleContextEntry
 *     KiEndThreadAccountingPeriodEx
 *     KiEvaluateGroupSchedulingPreemption
 *     KiFlushSoftwareInterruptBatch
 *     KiGetComparisonRanks
 *     KiGetThreadEffectiveRankNonZero
 *     KiInsertDeferredReadyList
 *     KiInswapAndReadyThread
 *     KiIsPrcbThread
 *     KiReadGuestSchedulerAssistPriority
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSetBasePriorityAndClearDecrement
 *     KiSetThreadQosLevelUnsafe
 *     KiStartRescheduleContext
 *     KiUpdateThreadPriority
 *     memset
 *     PpmPerfGetCurrentFrequency
 */

bool __fastcall KiDirectSwitchThread(__int64 a1, unsigned int a2, char a3)
{
  char v3; // bl
  _QWORD *v5; // rsi
  char v6; // r13
  ULONG_PTR v7; // rsi
  __int64 v8; // rdi
  _KTHREAD *v9; // r12
  __int64 v10; // rax
  bool v11; // zf
  __int64 v12; // rdi
  char v13; // r8
  bool *v14; // r9
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rbx
  __int64 v16; // rbx
  __int64 *v17; // rbx
  __int64 *v18; // r15
  volatile signed __int32 *v19; // rdi
  __int64 *v20; // rcx
  __int64 **v21; // rax
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // r8
  volatile unsigned __int64 v24; // rax
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // r11
  unsigned int CurrentFrequency; // eax
  __int64 v29; // r10
  unsigned int v30; // edx
  unsigned __int16 *v31; // r8
  char v32; // r8
  __int64 v33; // rax
  __int64 v34; // rcx
  _QWORD *v35; // rdx
  __int64 v36; // rax
  _BYTE *SchedulerAssist; // rax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v39; // r8
  signed __int32 v40; // eax
  signed __int32 v41; // ett
  unsigned __int64 QuantumTarget; // rdi
  unsigned __int64 v43; // r12
  int v44; // eax
  int v45; // edx
  int v46; // ebx
  ULONG_PTR v47; // rcx
  char v48; // al
  ULONG_PTR v49; // rcx
  char v50; // al
  char v51; // al
  int v52; // r15d
  int v53; // edi
  __int64 v54; // rdx
  char v55; // r9
  int v56; // ebx
  int v57; // ebx
  unsigned __int64 v58; // r11
  int v59; // r12d
  PKTHREAD v60; // r10
  unsigned int v61; // ecx
  int Priority; // r15d
  unsigned int v63; // edi
  char v64; // al
  bool v65; // cc
  unsigned int v66; // ebx
  unsigned int v67; // r9d
  unsigned int v68; // r8d
  unsigned int v69; // eax
  unsigned int v70; // edx
  __int64 v71; // rcx
  __int64 v72; // rax
  _WORD *v73; // rdx
  __int64 v74; // rax
  int v75; // eax
  __int64 v76; // rdx
  unsigned __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // rdx
  __int64 *v80; // r11
  unsigned int v81; // ecx
  __int64 *v82; // rax
  char v83; // di
  __int64 v84; // rax
  __int64 v85; // rcx
  unsigned int i; // r10d
  __int64 *v87; // rcx
  int v88; // eax
  unsigned int v89; // r15d
  __int64 *v90; // r12
  unsigned int v91; // ecx
  __int64 *v92; // rax
  bool DoesThreadDominateRescheduleContextEntry; // al
  char v94; // cl
  char v95; // dl
  char v96; // al
  unsigned int v97; // ecx
  unsigned int v98; // edi
  __int64 *v99; // rcx
  _QWORD *v100; // r10
  unsigned int v101; // ecx
  _QWORD *v102; // rax
  unsigned __int8 v103; // r11
  unsigned int v104; // ecx
  unsigned int v105; // r12d
  __int64 v106; // rdi
  _QWORD *v107; // r10
  __int64 v108; // rcx
  unsigned __int64 v109; // rax
  __int64 v110; // rcx
  int v111; // ecx
  __int64 v112; // rax
  __int64 v113; // r11
  __int64 v114; // rcx
  __int64 v115; // rax
  bool v116; // cl
  __int64 v117; // r11
  int v118; // edi
  __int64 v119; // rdx
  __int64 v120; // rdi
  int v121; // eax
  unsigned int v122; // r12d
  __int64 v123; // r11
  _QWORD *v124; // r10
  __int64 v125; // rcx
  unsigned __int64 v126; // rax
  __int64 v127; // rcx
  int v128; // ecx
  __int64 v129; // rax
  __int64 v130; // r11
  __int64 v131; // rdi
  __int64 v132; // rcx
  char v133; // al
  bool v134; // cl
  char v135; // al
  char v136; // cl
  char v137; // al
  __int64 v138; // r11
  unsigned int v139; // edi
  char v140; // r15
  char v141; // r12
  unsigned int v142; // ebx
  unsigned __int8 *v143; // rdx
  unsigned __int8 v144; // al
  unsigned __int64 *v145; // r8
  unsigned __int64 v146; // r9
  int v147; // edx
  _KSOFTWARE_INTERRUPT_BATCH *v148; // r12
  _QWORD *v149; // rdi
  char v150; // r15
  _QWORD *v151; // rdi
  _QWORD *v154; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v155; // [rsp+40h] [rbp-C0h]
  int ThreadEffectiveRankNonZero; // [rsp+44h] [rbp-BCh] BYREF
  int v157; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v158; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD *v159; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v160; // [rsp+60h] [rbp-A0h]
  unsigned int v161; // [rsp+68h] [rbp-98h] BYREF
  int v162; // [rsp+6Ch] [rbp-94h] BYREF
  int v163; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v164; // [rsp+78h] [rbp-88h]
  unsigned __int64 v165; // [rsp+80h] [rbp-80h]
  __int64 v166; // [rsp+88h] [rbp-78h] BYREF
  PKTHREAD v167; // [rsp+90h] [rbp-70h]
  volatile unsigned __int64 v168; // [rsp+98h] [rbp-68h]
  __int64 v169; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v170; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v171[42]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = a2;
  v155 = a2;
  memset(v171, 0, sizeof(v171));
  v5 = *(_QWORD **)(a1 + 11528);
  v6 = 0;
  v158 = 0LL;
  v154 = 0LL;
  v159 = v5;
  if ( v5 )
  {
    *(_QWORD *)(a1 + 11528) = *v5;
  }
  v7 = (ULONG_PTR)(v5 - 27);
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
  {
    EtwTraceReadyThread(v7, 1, v3, 1);
  }
  v8 = *(_QWORD *)(v7 + 104);
  v9 = *(_KTHREAD **)(a1 + 8);
  v167 = v9;
  ThreadEffectiveRankNonZero = 0;
  v160 = v8;
  if ( v8 )
  {
    v10 = *(unsigned int *)(a1 + 216);
    v11 = v10 + v8 == 0;
    v12 = v10 + v8;
    v160 = v12;
    if ( !v11 )
    {
      ThreadEffectiveRankNonZero = KiGetThreadEffectiveRankNonZero(v7, v12, 1, 0LL);
      if ( ThreadEffectiveRankNonZero )
      {
        SchedulingGroup = v9->SchedulingGroup;
        if ( SchedulingGroup )
        {
          v16 = (__int64)SchedulingGroup + *(unsigned int *)(a1 + 216);
          if ( v16 )
          {
            v161 = KiGetThreadEffectiveRankNonZero((__int64)v9, v16, v13, v14);
            if ( v161 )
            {
              KiGetComparisonRanks(v12, v16, &ThreadEffectiveRankNonZero, &v161);
            }
          }
        }
      }
    }
  }
  v17 = *(__int64 **)(v7 + 208);
  v18 = &v17[6 * *(unsigned __int8 *)(v7 + 587)];
  do
  {
    if ( *((_BYTE *)v17 + 17) < 5u )
    {
      v19 = (volatile signed __int32 *)v17[4];
      KiAcquireKobjectLockSafe(v19);
      if ( *((_BYTE *)v17 + 17) == 4 )
      {
        v20 = (__int64 *)*v17;
        v21 = (__int64 **)v17[1];
        if ( *(__int64 **)(*v17 + 8) != v17 || *v21 != v17 )
        {
          __fastfail(3u);
        }
        *v21 = v20;
        v20[1] = (__int64)v21;
      }
      _InterlockedAnd(v19, 0xFFFFFF7F);
    }
    v17 += 6;
  }
  while ( v17 != v18 );
  _disable();
  *(_BYTE *)(a1 + 32) = 1;
  v22 = __rdtsc();
  v23 = v22 - *(_QWORD *)(a1 + 33152);
  v24 = v23 + v9->CycleTime;
  v9->CycleTime = v24;
  v25 = v23 * *(unsigned int *)(a1 + 33208);
  v168 = v24;
  v26 = (v25 >> 16) + v9->CurrentRunTime;
  *(_QWORD *)(a1 + 33152) = v22;
  if ( v26 > 0xFFFFFFFF )
  {
    LODWORD(v26) = -1;
  }
  v11 = (v9->Header.Size & 0xBE) == 0;
  v9->CurrentRunTime = v26;
  if ( !v11 )
  {
    KiEndThreadAccountingPeriodEx((struct _KPRCB *)a1, (__int64)v9, v23, 0);
  }
  v27 = __rdtsc();
  *(_QWORD *)(a1 + 33400) += v27 - *(_QWORD *)(a1 + 33152);
  if ( (v9->Header.Size & 0x20) != 0 )
  {
    CurrentFrequency = PpmPerfGetCurrentFrequency(a1, 0);
    v30 = 0;
    v31 = (unsigned __int16 *)(a1 + 34154);
    do
    {
      if ( CurrentFrequency <= *v31 )
      {
        break;
      }
      ++v30;
      ++v31;
    }
    while ( v30 < 3 );
    if ( KeHeteroSystem )
    {
      v32 = *(_BYTE *)(a1 + 34056);
    }
    else
    {
      v32 = *(_BYTE *)(a1 + 34059);
    }
    v33 = (v32 != 0) + 2LL * v30 + 4176;
    v34 = *(_QWORD *)(a1 + 8 * v33);
    v35 = (_QWORD *)(a1 + 8 * v33);
    v36 = v160;
    *v35 = v29 + v34;
    v160 = v36;
  }
  if ( (v9->Header.Size & 0x40) != 0 )
  {
    SchedulerAssist = v9->SchedulerAssist;
    if ( SchedulerAssist )
    {
      SchedulerAssist[64] = 1;
    }
  }
  *(_QWORD *)(a1 + 33152) = v27;
  if ( (v9->Header.Size & 2) != 0 )
  {
    KiBeginCounterAccumulation(v9, 0);
  }
  *(_BYTE *)(a1 + 32) = 0;
  if ( *(_BYTE *)(a1 + 6) )
  {
    *(_BYTE *)(a1 + 6) = 0;
    HalRequestSoftwareInterrupt(2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v39 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
  if ( v39 )
  {
    _m_prefetchw(v39);
    v40 = *v39;
    do
    {
      v41 = v40;
      v40 = _InterlockedCompareExchange(v39, v40 & 0xFFDFFFFF, v40);
    }
    while ( v41 != v40 );
    if ( (v40 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
    }
  }
  _enable();
  QuantumTarget = v9->QuantumTarget;
  v43 = *(_QWORD *)(v7 + 72);
  v165 = v43;
  v164 = QuantumTarget;
  v162 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v162);
    }
    while ( *(_QWORD *)(v7 + 64) );
  }
  v11 = (*(_DWORD *)(v7 + 120) & 0x400000) == 0;
  v166 = 0LL;
  if ( v11 )
  {
    v55 = 0;
  }
  else
  {
    _InterlockedOr(*(volatile signed __int32 **)(v7 + 968), 0x100000u);
    v44 = KiReadGuestSchedulerAssistPriority((struct _KTHREAD *)v7, &v166);
    v45 = *(_DWORD *)(v7 + 1024);
    v46 = v44;
    if ( v44 != v45 )
    {
      v47 = (char)v44 + v7;
      v48 = *(_BYTE *)(v47 + 824);
      if ( v48 == -1 )
      {
        KeBugCheckEx(0x157u, v7, (char)v46, 1uLL, 0LL);
      }
      *(_BYTE *)(v47 + 824) = v48 + 1;
      *(_DWORD *)(v7 + 856) |= 1 << v46;
      if ( v45 != 32 )
      {
        v49 = (char)v45 + v7;
        v50 = *(_BYTE *)(v49 + 824);
        if ( !v50 )
        {
          KeBugCheckEx(0x157u, v7, (char)v45, 2uLL, 0LL);
        }
        v51 = v50 - 1;
        *(_BYTE *)(v49 + 824) = v51;
        if ( !v51 )
        {
          *(_DWORD *)(v7 + 856) ^= 1 << v45;
        }
      }
      *(_DWORD *)(v7 + 1024) = v46;
    }
    v52 = *(char *)(v7 + 195);
    v53 = KiComputePriorityFloor((struct _KTHREAD *)v7, v46);
    if ( v53 != v52 )
    {
      KiSetBasePriorityAndClearDecrement((PKTHREAD)v7, 0LL, 0);
      KiUpdateThreadPriority(0LL, v54, v7, v53, 0);
    }
    v157 = *(unsigned __int8 *)(v7 + 1122);
    KiCheckAssistDataForBamQosLevelOverride((struct _KTHREAD *)v7, &v157);
    if ( v157 != (unsigned __int8)*(_DWORD *)(v7 + 512) )
    {
      KiSetThreadQosLevelUnsafe((struct _KTHREAD *)v7, v157);
    }
    if ( (*(_DWORD *)(v7 + 120) & 0x400000) != 0 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(v7 + 968), 0xFFEFFFFF);
    }
    if ( v52 != v53 && (BYTE4(xmmword_140D1EAD0) & 0x20) != 0 )
    {
      EtwTraceXSchedulerPriorityUpdate(v7, v52, v46, v53, (char *)&v166);
    }
    QuantumTarget = v164;
    v55 = 1;
  }
  v56 = 32 * (KiComputeEffectivePriority(v7, (unsigned __int8)v155, v43, v55) & 1);
  if ( *(_QWORD *)(v7 + 568) != KiCpuSetSequence && (*(_DWORD *)(v7 + 116) & 8) == 0 )
  {
    KiComputeThreadAffinity(v7);
  }
  v163 = 0;
  v158 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 48), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v163);
    }
    while ( *(_QWORD *)(a1 + 48) );
  }
  v57 = v56 | 0xF;
  v58 = v168;
  v59 = *(char *)(v7 + 195);
  v60 = v167;
  v61 = v57 & 0xFFFFFFFA;
  Priority = v167->Priority;
  if ( v168 + (unsigned int)KiDirectQuantumTarget <= QuantumTarget )
  {
    v61 = v57;
  }
  v63 = v61 & 0xFFFFFFF3;
  if ( a3 )
  {
    v63 = v61;
  }
  if ( v59 <= Priority )
  {
    if ( (v63 & 4) == 0 )
    {
      if ( (v63 & 8) == 0 )
      {
        Priority = 0;
        goto LABEL_90;
      }
      v64 = KiComputeNewPriority(v167, 1, 0);
      v60 = v167;
      v58 = v168;
      Priority = v64;
    }
    if ( Priority >= 16 )
    {
      if ( v59 >= 16 )
      {
        v65 = Priority < v59;
        if ( Priority > v59 )
        {
          goto LABEL_92;
        }
LABEL_91:
        if ( !v65 )
        {
          goto LABEL_93;
        }
        goto LABEL_92;
      }
      Priority = 15;
    }
LABEL_90:
    v65 = Priority < v59;
    goto LABEL_91;
  }
  v63 &= ~1u;
  v167->Preempted = 1;
LABEL_92:
  Priority = v59;
LABEL_93:
  v66 = v63 & 0xFFFFFFFD;
  if ( !*(_QWORD *)(a1 + 16) )
  {
    v66 = v63;
  }
  v67 = 1 << Priority;
  v68 = *(_DWORD *)(*(_QWORD *)(a1 + 34888) + 8LL) | *(_DWORD *)(a1 + 32472);
  if ( (v66 & 1) == 0 )
  {
    v69 = v66 & 0xFFFFFFFD;
    if ( v67 > v68 )
    {
      v69 = v66;
    }
    v66 = v69;
    if ( ThreadEffectiveRankNonZero )
    {
      if ( v68 > 1 )
      {
        goto LABEL_109;
      }
      v70 = *(_DWORD *)(*(_QWORD *)(v160 + 416) + 116LL);
      v71 = *(_QWORD *)(a1 + 32568);
      if ( (v71 & 1) != 0 )
      {
        if ( v71 == 1 )
        {
          goto LABEL_110;
        }
        v72 = v71 ^ ((a1 + 32560) | 1);
      }
      else
      {
        v72 = *(_QWORD *)(a1 + 32568);
      }
      if ( v72 )
      {
        if ( *(_DWORD *)(v72 + 28) != v70 )
        {
          if ( *(_DWORD *)(v72 + 28) > v70 )
          {
            goto LABEL_110;
          }
          goto LABEL_109;
        }
        if ( *(unsigned __int16 *)(v72 + 26) >= v67 )
        {
LABEL_109:
          v66 &= ~2u;
        }
      }
    }
  }
LABEL_110:
  v73 = *(_WORD **)(v7 + 576);
  v74 = *(unsigned __int8 *)(a1 + 208);
  if ( (unsigned __int16)v74 >= *v73 || ((*(_QWORD *)&v73[4 * v74 + 4] >> *(_BYTE *)(a1 + 209)) & 1) == 0 )
  {
    v66 &= ~2u;
  }
  v75 = *(_DWORD *)(v7 + 120);
  if ( (v75 & 0x20000) == 0 || (v75 & 0x100000) != 0 )
  {
    v66 &= ~2u;
  }
  if ( (v66 & 1) != 0 )
  {
    if ( (v66 & 2) == 0 || (v68 & v67) != 0 )
    {
      v76 = v165;
      v58 = v164 - (unsigned int)KiDirectQuantumTarget;
      v77 = (unsigned int)KiDirectQuantumTarget + v165;
      if ( (v66 & 2) == 0 )
      {
        *(_BYTE *)(v7 + 565) = 1;
      }
    }
    else
    {
      v76 = v165;
      v77 = v164 + v165 - v58;
    }
    v66 &= ~0x20u;
    _interlockedbittestandset((volatile signed __int32 *)(v7 + 120), 5u);
    *(_QWORD *)(v7 + 32) = v77;
    v60->QuantumTarget = v58;
  }
  else
  {
    v76 = v165;
  }
  if ( v66 >= 0x20 )
  {
    v78 = v76 + KiCyclesPerClockQuantum * (unsigned int)*(unsigned __int8 *)(v7 + 651);
    if ( (*(_DWORD *)(v7 + 120) & 0x20) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(v7 + 120), 5u);
    }
    *(_QWORD *)(v7 + 32) = v78;
  }
  if ( Priority != v59 )
  {
    KiUpdateThreadPriority(0LL, v76, v7, Priority, 0);
    *(_BYTE *)(v7 + 564) += 16 * (Priority - v59);
  }
  *(_BYTE *)(v7 + 567) = v155;
  *(_BYTE *)(v7 + 566) = 0;
  if ( (v66 & 2) != 0 )
  {
    KiStartRescheduleContext((__int64)v171, (__int64 *)&v158, v7);
    v79 = LOBYTE(v171[0]);
    v80 = 0LL;
    v81 = 0;
    if ( LOBYTE(v171[0]) )
    {
      v82 = &v171[2];
      while ( *v82 != a1 )
      {
        ++v81;
        v82 += 5;
        if ( v81 >= LOBYTE(v171[0]) )
        {
          goto LABEL_137;
        }
      }
      v80 = v82;
    }
LABEL_137:
    v83 = *((_BYTE *)v80 + 32);
    v84 = *v80;
    *((_BYTE *)v80 + 34) |= 2u;
    *((_BYTE *)v80 + 33) &= ~1u;
    v85 = *(_QWORD *)(v84 + 24);
    v80[2] = v85;
    v80[3] = v85;
    *((_BYTE *)v80 + 32) = v83 & 0xC0 | 5;
    if ( (v83 & 2) != 0 )
    {
      for ( i = 0; i < LOBYTE(v171[0]); ++i )
      {
        v87 = &v171[5 * i + 2];
        if ( v87 != v80 )
        {
          KiAdjustRescheduleContextEntryForThreadRemoval(v87, v79, 0, 1);
        }
      }
      v88 = HIDWORD(v171[0]);
      if ( (v83 & 2) != 0 )
      {
        v88 = 0;
      }
      HIDWORD(v171[0]) = v88;
    }
    v89 = LOBYTE(v171[0]);
    v90 = 0LL;
    v91 = 0;
    if ( LOBYTE(v171[0]) )
    {
      v92 = &v171[2];
      while ( *v92 != a1 )
      {
        ++v91;
        v92 += 5;
        if ( v91 >= LOBYTE(v171[0]) )
        {
          goto LABEL_151;
        }
      }
      v90 = v92;
    }
LABEL_151:
    v169 = 0LL;
    if ( KiGroupSchedulingEnabled )
    {
      DoesThreadDominateRescheduleContextEntry = KiEvaluateGroupSchedulingPreemption(v90, v7, 0, &v169);
      if ( !DoesThreadDominateRescheduleContextEntry )
      {
        goto LABEL_169;
      }
    }
    else
    {
      v94 = *((_BYTE *)v90 + 32);
      if ( (v94 & 1) == 0 )
      {
        v95 = *(_BYTE *)(v90[2] + 195);
        v96 = *(_BYTE *)(v7 + 195);
        if ( v96 <= v95 && (v96 != v95 || (v94 & 0x18) == 0) && ((v94 & 0x10) == 0 || !v96) )
        {
          DoesThreadDominateRescheduleContextEntry = 0;
          goto LABEL_169;
        }
      }
    }
    v97 = (*(_DWORD *)(v7 + 120) >> 1) & 1;
    if ( v97 < ((*((unsigned __int8 *)v90 + 32) >> 1) & 1u) )
    {
      v97 = (*((unsigned __int8 *)v90 + 32) >> 1) & 1;
    }
    if ( v97 == 1 && (v98 = 0, v89) )
    {
      while ( 1 )
      {
        v99 = &v171[5 * v98 + 2];
        if ( v99 != v90 )
        {
          DoesThreadDominateRescheduleContextEntry = KiDoesThreadDominateRescheduleContextEntry(
                                                       (__int64)v99,
                                                       v7,
                                                       0,
                                                       0LL);
          if ( !DoesThreadDominateRescheduleContextEntry )
          {
            break;
          }
        }
        if ( ++v98 >= v89 )
        {
          goto LABEL_167;
        }
      }
    }
    else
    {
LABEL_167:
      DoesThreadDominateRescheduleContextEntry = 1;
    }
LABEL_169:
    v66 ^= ((unsigned __int8)v66 ^ (unsigned __int8)(2 * DoesThreadDominateRescheduleContextEntry)) & 2;
    if ( (v66 & 2) == 0 )
    {
      goto LABEL_251;
    }
    *(_BYTE *)(v7 + 565) = 0;
    v100 = 0LL;
    v101 = 0;
    if ( v89 )
    {
      v102 = &v171[2];
      while ( *v102 != a1 )
      {
        ++v101;
        v102 += 5;
        if ( v101 >= v89 )
        {
          goto LABEL_176;
        }
      }
      v100 = v102;
    }
LABEL_176:
    v103 = *((_BYTE *)v100 + 32);
    v104 = (*(_DWORD *)(v7 + 120) >> 1) & 1;
    v155 = v104;
    if ( v104 >= ((v103 >> 1) & 1u) )
    {
      if ( v104 )
      {
        v122 = 0;
        v118 = 0;
        if ( !v89 )
        {
          goto LABEL_223;
        }
        do
        {
          v123 = v171[5 * v122 + 2];
          v124 = &v171[5 * v122 + 2];
          v125 = v124[3];
          v126 = v125 - 1;
          if ( v123 == a1 )
          {
            if ( v126 <= 0xFFFFFFFFFFFFFFFDuLL && !KiIsPrcbThread(v125) )
            {
              if ( (*((_BYTE *)v124 + 33) & 1) != 0 )
              {
                *(_DWORD *)(v127 + 116) |= 2u;
              }
              *(_BYTE *)(v127 + 565) = 1;
              KiInsertDeferredReadyList((__int64)&v154, v127);
            }
            v128 = *(_DWORD *)(v7 + 120);
            v129 = (_BYTE)v124[4] & 0xC4;
            *((_BYTE *)v124 + 33) &= ~1u;
            v124[2] = v7;
            v124[3] = v7;
            *((_BYTE *)v124 + 32) = v129 | (2 * (((v128 & 2) != 0) | 2));
            if ( !KiIsPrcbThread(v7) )
            {
              *(_DWORD *)(v7 + 536) = *(_DWORD *)(v130 + 36);
            }
          }
          else
          {
            v131 = *(_QWORD *)(v123 + 34944);
            if ( v126 <= 0xFFFFFFFFFFFFFFFDuLL && !KiIsPrcbThread(v125) )
            {
              if ( (*((_BYTE *)v124 + 33) & 1) != 0 )
              {
                *(_DWORD *)(v132 + 116) |= 2u;
              }
              *(_BYTE *)(v132 + 565) = 1;
              KiInsertDeferredReadyList((__int64)&v154, v132);
            }
            v133 = v124[4] & 0xE4;
            v134 = (*(_DWORD *)(v7 + 120) & 2) != 0;
            v124[2] = v7;
            v135 = v133 | (2 * (v134 | 2));
            v136 = v135 | 0x20;
            v137 = v135 & 0xDF;
            if ( v7 == v131 )
            {
              v136 = v137;
            }
            *((_BYTE *)v124 + 32) = v136;
            *((_BYTE *)v124 + 33) &= ~1u;
            v124[3] = v131;
            if ( !KiIsPrcbThread(v131) )
            {
              *(_DWORD *)(v131 + 536) = *(_DWORD *)(v138 + 36);
            }
          }
          ++v122;
        }
        while ( v122 < LOBYTE(v171[0]) );
      }
      else
      {
        v119 = v100[3];
        v120 = *v100;
        if ( (unsigned __int64)(v119 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && *(_UNKNOWN **)(v119 + 544) != &KiInitialProcess )
        {
          if ( (*((_BYTE *)v100 + 33) & 1) != 0 )
          {
            *(_DWORD *)(v119 + 116) |= 2u;
          }
          *(_BYTE *)(v119 + 565) = 1;
          KiInsertDeferredReadyList((__int64)&v154, v119);
        }
        v121 = *(_DWORD *)(v7 + 120);
        *((_BYTE *)v100 + 33) &= ~1u;
        v100[2] = v7;
        v100[3] = v7;
        *((_BYTE *)v100 + 32) = v103 & 0xC4 | (2 * (((v121 & 2) != 0) | 2));
        if ( *(_UNKNOWN **)(v7 + 544) != &KiInitialProcess )
        {
          *(_DWORD *)(v7 + 536) = *(_DWORD *)(v120 + 36);
        }
      }
      v118 = 0;
    }
    else
    {
      v105 = 0;
      if ( v89 )
      {
        do
        {
          v106 = v171[5 * v105 + 2];
          v107 = &v171[5 * v105 + 2];
          v108 = v107[3];
          v109 = v108 - 1;
          if ( v106 == a1 )
          {
            if ( v109 <= 0xFFFFFFFFFFFFFFFDuLL && !KiIsPrcbThread(v108) )
            {
              if ( (*((_BYTE *)v107 + 33) & 1) != 0 )
              {
                *(_DWORD *)(v110 + 116) |= 2u;
              }
              *(_BYTE *)(v110 + 565) = 1;
              KiInsertDeferredReadyList((__int64)&v154, v110);
            }
            v111 = *(_DWORD *)(v7 + 120);
            v112 = (_BYTE)v107[4] & 0xC4;
            *((_BYTE *)v107 + 33) &= ~1u;
            v107[2] = v7;
            v107[3] = v7;
            *((_BYTE *)v107 + 32) = v112 | (2 * (((v111 & 2) != 0) | 2));
            if ( !KiIsPrcbThread(v7) )
            {
              *(_DWORD *)(v7 + 536) = *(_DWORD *)(v106 + 36);
            }
          }
          else
          {
            v113 = *(_QWORD *)(v106 + 24);
            if ( v109 <= 0xFFFFFFFFFFFFFFFDuLL && !KiIsPrcbThread(v108) )
            {
              if ( (*((_BYTE *)v107 + 33) & 1) != 0 )
              {
                *(_DWORD *)(v114 + 116) |= 2u;
              }
              *(_BYTE *)(v114 + 565) = 1;
              KiInsertDeferredReadyList((__int64)&v154, v114);
            }
            v115 = (_BYTE)v107[4] & 0xC5;
            v116 = (*(_DWORD *)(v113 + 120) & 2) != 0;
            v107[2] = v113;
            *((_BYTE *)v107 + 32) = v115 | (2 * v116) | 5;
            *((_BYTE *)v107 + 33) &= ~1u;
            v107[3] = v113;
            if ( !KiIsPrcbThread(v113) )
            {
              *(_DWORD *)(v117 + 536) = *(_DWORD *)(v106 + 36);
            }
          }
          ++v105;
        }
        while ( v105 < LOBYTE(v171[0]) );
      }
      v118 = 1;
    }
LABEL_223:
    v139 = v66 | (v118 << 7);
    HIDWORD(v171[0]) = v155;
    if ( v139 >= 0x80 )
    {
      KiSearchForNewThreadsForRescheduleContext((unsigned __int8 *)v171, (__int64)&v154);
    }
    v140 = 0;
    v141 = 0;
    v142 = 0;
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
    {
      v141 = 2;
    }
    if ( LOBYTE(v171[0]) )
    {
      do
      {
        v140 |= KiCommitRescheduleContextEntry((__int64)&v171[5 * v142++ + 2], (struct _KPRCB *)a1, v141, &v154);
      }
      while ( v142 < LOBYTE(v171[0]) );
    }
    if ( LODWORD(v171[1]) == 1 )
    {
      v143 = *(unsigned __int8 **)(v171[2] + 34904LL);
      v144 = v143[1] + 1;
      if ( v144 >= *v143 )
      {
        v144 = 0;
      }
      v143[1] = v144;
    }
    v145 = 0LL;
    v146 = v158 & 0xFFFFFFFFFFFFFFFEuLL;
    v147 = 0;
    v170 = v158 & 0xFFFFFFFFFFFFFFFEuLL;
    if ( (v158 & 1) != 0 )
    {
      if ( (v158 & 1) == 1 )
      {
        v145 = (unsigned __int64 *)(*(_QWORD *)(v146 + 34904) + 8LL);
        v147 = **(unsigned __int8 **)(v146 + 34904);
      }
      if ( !v147 )
      {
        goto LABEL_240;
      }
    }
    else
    {
      v145 = &v170;
      v147 = 1;
    }
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v145[--v147] + 48), 0LL);
    }
    while ( v147 );
LABEL_240:
    v66 = v139 | ((v140 & 1) << 8) | 0x50;
    v158 = 0LL;
    *(_QWORD *)(v7 + 64) = 0LL;
    if ( v66 < 0x100 )
    {
      v148 = (_KSOFTWARE_INTERRUPT_BATCH *)(a1 + 12760);
    }
    else
    {
      KiCompleteRescheduleContext(v171, a1);
      v148 = (_KSOFTWARE_INTERRUPT_BATCH *)(a1 + 12760);
      KiFlushSoftwareInterruptBatch((_KSOFTWARE_INTERRUPT_BATCH *)(a1 + 12760));
    }
    v149 = v154;
    if ( v154 )
    {
      v150 = 0;
      v154 = (_QWORD *)*v154;
      do
      {
        KiDeferredReadySingleThread((struct _KPRCB *)a1, (__int64)(v149 - 27), (__int64)&v154);
        v149 = v154;
        ++v150;
        if ( v154 )
        {
          v154 = (_QWORD *)*v154;
        }
        if ( (v150 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch(v148);
        }
      }
      while ( v149 );
      KiFlushSoftwareInterruptBatch(v148);
    }
  }
LABEL_251:
  if ( (v66 & 0x40) == 0 )
  {
    KiReleasePrcbLocksForIsolationUnit((__int64 *)&v158);
    *(_QWORD *)(v7 + 64) = 0LL;
  }
  if ( (v66 & 0x10) == 0 )
  {
    if ( KiCanThreadBeReadiedImmediately(v7) )
    {
      v151 = v159;
      v159 = 0LL;
      *v151 = 0LL;
      do
      {
        KiDeferredReadySingleThread((struct _KPRCB *)a1, (__int64)(v151 - 27), (__int64)&v159);
        v151 = v159;
        ++v6;
        if ( v159 )
        {
          v159 = (_QWORD *)*v159;
        }
        if ( (v6 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch((_KSOFTWARE_INTERRUPT_BATCH *)(a1 + 12760));
        }
      }
      while ( v151 );
      KiFlushSoftwareInterruptBatch((_KSOFTWARE_INTERRUPT_BATCH *)(a1 + 12760));
    }
    else
    {
      KiInswapAndReadyThread(a1, v7);
    }
  }
  return *(_QWORD *)(a1 + 11528) == 0LL;
}
