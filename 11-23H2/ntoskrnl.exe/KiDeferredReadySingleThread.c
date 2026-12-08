/*
 * XREFs of KiDeferredReadySingleThread
 * Callers:
 *     KeBoostPriorityThread
 *     KeCpuSetReportParkedProcessors
 *     KeRecomputeCpuSetAffinityProcess
 *     KeRevertToUserMultipleGroupAffinityThread
 *     KeSetBasePriorityThread
 *     KeSetCpuSetsProcess
 *     KeSetSchedulingGroupRankBias
 *     KeSetSelectedCpuSetsThread
 *     KeSetSystemMultipleGroupAffinityThread
 *     KeSetThreadSchedulerAssist
 *     KeSetUserAffinityThread
 *     KeSetUserGroupAffinityThread
 *     KeUpdateThreadCpuSets
 *     KiAbDeferredProcessingWorker
 *     KiAbThreadUnboostCpuPriority
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadyThread
 *     KiDirectSwitchThread
 *     KiEnterLongDpcProcessing
 *     KiExecuteAllDpcs
 *     KiExitDispatcher
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiHandleDeferredPreemption
 *     KiInswapAndReadyThread
 *     KiNormalPriorityReadyScan
 *     KiProcessDeferredReadyList
 *     KiProcessPendingForegroundBoosts
 *     KiProcessThreadWaitList
 *     KiQuantumEnd
 *     KiReadyDeferredReadyList
 *     KiSetHeteroPolicyThread
 *     KiSetLegacyAffinityThread
 *     KiSoftParkElectionDpcRoutine
 *     KiUpdateVpBackingThreadPriorityDpcRoutine
 * Callees:
 *     __security_check_cookie
 *     EtwTraceIdealProcessor
 *     EtwTraceXSchedulerPriorityUpdate
 *     KeAddProcessorAffinityEx
 *     KeBugCheckEx
 *     KeFindFirstSetLeftAffinityEx
 *     KeYieldProcessorEx
 *     KiAbQueueAutoBoostDpc
 *     KiAcquirePrcbLocksForPreemptionAttempt
 *     KiAddThreadToPrcbQueue
 *     KiAddThreadToScbQueue
 *     KiCheckAssistDataForBamQosLevelOverride
 *     KiCheckForMaxOverQuotaScb
 *     KiCheckPrcbAffinityEx
 *     KiChooseTargetProcessor
 *     KiCommitRescheduleContextEntry
 *     KiCompleteRescheduleContextEntry
 *     KiComputeHeteroThreadQos
 *     KiComputeNewPriority
 *     KiComputePriorityFloor
 *     KiComputeThreadAffinity
 *     KiDoesThreadDominateRescheduleContextEntry
 *     KiEvaluateGroupSchedulingPreemption
 *     KiGetThreadEffectiveRankNonZero
 *     KiHeteroChooseTargetProcessor
 *     KiHvEnlightenedGuestPriorityKick
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiIsThreadRankBiased
 *     KiPopulateTrivialProcessorSelectionResult
 *     KiReadGuestSchedulerAssistPriority
 *     KiScheduleNextForegroundBoost
 *     KiScheduleThreadToRescheduleContext
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSetBasePriorityAndClearDecrement
 *     KiSetPriorityBoost
 *     KiSetSchedulerAssistPriority
 *     KiSetThreadQosLevelUnsafe
 *     KiStartRescheduleContext
 *     KiTryScheduleNextForegroundBoost
 *     KiUpdateThreadPriority
 *     KiUpdateVPBackingThreadPriority
 *     memset
 */

__int64 __fastcall KiDeferredReadySingleThread(struct _KPRCB *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // r13
  bool v4; // zf
  __int64 v5; // rbx
  struct _KPRCB *v6; // rsi
  int v7; // eax
  int v8; // edx
  int v9; // edi
  __int64 v10; // rcx
  char v11; // al
  __int64 v12; // rcx
  char v13; // al
  char v14; // al
  int v15; // r15d
  int v16; // r14d
  __int64 v17; // rdx
  char v18; // r15
  unsigned __int64 *v19; // r14
  char v20; // al
  __int64 v21; // rdx
  bool v22; // di
  unsigned int v23; // eax
  unsigned __int8 v24; // di
  char v25; // r12
  struct _KPRCB *CurrentPrcb; // rcx
  struct _SINGLE_LIST_ENTRY *v27; // r8
  _SINGLE_LIST_ENTRY *p_AbPropagateBoostsList; // rdx
  int v29; // eax
  char v30; // r10
  int v31; // r11d
  char v32; // r12
  int v33; // r8d
  int v34; // r9d
  char v35; // cl
  char v36; // al
  char v37; // dl
  char v38; // r8
  unsigned __int64 v39; // rcx
  bool v40; // r12
  unsigned __int8 v41; // r15
  int v42; // eax
  __int64 v43; // rdi
  struct _KPRCB *v44; // r13
  _WORD *v45; // r9
  __int64 *v46; // rcx
  __int64 v47; // rdi
  unsigned __int16 *v48; // r10
  unsigned int v49; // r8d
  unsigned __int16 v50; // r11
  unsigned __int64 *v51; // r9
  __int64 v52; // rdi
  unsigned __int64 v53; // rdx
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // r11
  unsigned int v57; // r8d
  char v58; // r10
  int FirstSetLeftAffinity; // eax
  int v60; // edx
  unsigned __int64 v61; // r8
  __int64 *v62; // rdx
  __int64 v63; // r9
  unsigned __int8 *v64; // rax
  __int64 v65; // rax
  unsigned __int64 v66; // r11
  int v67; // edx
  _BYTE *v68; // rax
  __int64 *v69; // r9
  __int64 v70; // r10
  __int64 v71; // rax
  __int64 *v72; // r14
  _QWORD *v73; // r12
  unsigned __int64 v74; // r13
  unsigned __int8 v75; // r8
  char v76; // r14
  char v77; // r15
  unsigned int j; // edi
  char v79; // al
  unsigned __int8 *v80; // rdx
  unsigned __int8 v81; // al
  unsigned __int64 *v82; // r9
  int v83; // edx
  __int64 result; // rax
  char *v85; // r15
  __int64 k; // r13
  char v87; // r12
  __int64 v88; // rdi
  int SingleTargetIndex; // edx
  _KAFFINITY_EX *p_MultipleTargetAffinity; // r14
  __int64 v91; // rcx
  __int64 v92; // rdx
  unsigned __int64 v93; // rdi
  __int64 v94; // r8
  int v95; // r9d
  unsigned __int64 v96; // rdx
  struct _KPRCB **v97; // r13
  unsigned int v98; // r10d
  struct _KPRCB *v99; // r9
  _QWORD *v100; // rdi
  struct _KPRCB *v101; // r14
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rdx
  _KTHREAD *NextThread; // rax
  ULONG_PTR CurrentThread; // rcx
  char v105; // dl
  char v106; // dl
  char v107; // r12
  ULONG_PTR v108; // r15
  char v109; // al
  bool v110; // r8
  char v111; // al
  char v112; // dl
  unsigned __int8 v113; // dl
  unsigned int v114; // eax
  _QWORD *v115; // r9
  unsigned int v116; // r8d
  _QWORD *v117; // rdx
  _BYTE *v118; // rcx
  __int64 v119; // rdx
  unsigned int v120; // r15d
  _QWORD *v121; // r13
  unsigned int v122; // ecx
  _QWORD *v123; // rax
  BOOL v124; // r12d
  bool v125; // al
  unsigned __int8 *v126; // rdx
  _BYTE *SchedulerAssist; // rax
  char v128; // dl
  char v129; // cl
  __int64 v130; // r8
  char v131; // al
  unsigned int v132; // ecx
  unsigned int v133; // r14d
  _QWORD *v134; // rcx
  _QWORD *v135; // r12
  unsigned __int8 v136; // r8
  char v137; // r14
  char v138; // r15
  unsigned int i; // edi
  char v140; // al
  unsigned __int8 *v141; // rdx
  unsigned __int8 v142; // al
  unsigned __int64 *v143; // r9
  unsigned __int64 v144; // r10
  int v145; // edx
  _QWORD *v146; // rdi
  __int64 v147; // r14
  unsigned __int64 *v148; // r8
  unsigned __int64 v149; // r9
  int v150; // edx
  char v151; // [rsp+30h] [rbp-D0h]
  char v152; // [rsp+30h] [rbp-D0h]
  char v153; // [rsp+31h] [rbp-CFh] BYREF
  unsigned int v154; // [rsp+34h] [rbp-CCh]
  int v155; // [rsp+38h] [rbp-C8h]
  int v156; // [rsp+3Ch] [rbp-C4h]
  unsigned int v157; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v158; // [rsp+48h] [rbp-B8h]
  struct _KPRCB *v159; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v160; // [rsp+58h] [rbp-A8h]
  int v161; // [rsp+60h] [rbp-A0h] BYREF
  int v162; // [rsp+64h] [rbp-9Ch]
  int v163; // [rsp+68h] [rbp-98h]
  int v164; // [rsp+6Ch] [rbp-94h]
  __int64 v165; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v166; // [rsp+78h] [rbp-88h] BYREF
  __int64 v167; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v168; // [rsp+88h] [rbp-78h]
  __int128 v169; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v170; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v171; // [rsp+A8h] [rbp-58h]
  unsigned __int64 v172; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v173; // [rsp+B8h] [rbp-48h] BYREF
  unsigned __int64 v174; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v175; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v176[42]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v177[42]; // [rsp+230h] [rbp+130h] BYREF

  v3 = *(_QWORD *)(a2 + 72);
  v4 = *(_BYTE *)(a2 + 566) == 1;
  v168 = (_QWORD *)a3;
  v5 = a2;
  v160 = a2;
  v6 = a1;
  v159 = a1;
  v169 = 0LL;
  v156 = 0;
  if ( v4 )
  {
    v151 = *(_BYTE *)(a2 + 567);
  }
  else
  {
    v151 = 0;
  }
  v161 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v161);
    }
    while ( *(_QWORD *)(v5 + 64) );
  }
  v4 = (*(_DWORD *)(v5 + 120) & 0x400000) == 0;
  v165 = 0LL;
  if ( v4 )
  {
    v18 = 0;
    goto LABEL_30;
  }
  _InterlockedOr(*(volatile signed __int32 **)(v5 + 968), 0x100000u);
  v7 = KiReadGuestSchedulerAssistPriority((struct _KTHREAD *)v5, &v165);
  v8 = *(_DWORD *)(v5 + 1024);
  v9 = v7;
  if ( v7 != v8 )
  {
    v10 = v5 + (char)v7;
    v11 = *(_BYTE *)(v10 + 824);
    if ( v11 == -1 )
    {
      KeBugCheckEx(0x157u, v5, (char)v9, 1uLL, 0LL);
    }
    *(_BYTE *)(v10 + 824) = v11 + 1;
    *(_DWORD *)(v5 + 856) |= 1 << v9;
    if ( v8 != 32 )
    {
      v12 = v5 + (char)v8;
      v13 = *(_BYTE *)(v12 + 824);
      if ( !v13 )
      {
        KeBugCheckEx(0x157u, v5, (char)v8, 2uLL, 0LL);
      }
      v14 = v13 - 1;
      *(_BYTE *)(v12 + 824) = v14;
      if ( !v14 )
      {
        *(_DWORD *)(v5 + 856) ^= 1 << v8;
      }
    }
    *(_DWORD *)(v5 + 1024) = v9;
  }
  v15 = *(char *)(v5 + 195);
  v16 = KiComputePriorityFloor((struct _KTHREAD *)v5, v9);
  if ( (*(_BYTE *)(v5 + 564) & 0xF0) != 0 )
  {
    if ( v16 > v15 )
    {
      goto LABEL_20;
    }
  }
  else if ( v16 != v15 )
  {
LABEL_20:
    KiSetBasePriorityAndClearDecrement((PKTHREAD)v5, 0LL, 0);
    KiUpdateThreadPriority(0LL, v17, v5, v16, 0);
  }
  v157 = *(unsigned __int8 *)(v5 + 1122);
  KiCheckAssistDataForBamQosLevelOverride((struct _KTHREAD *)v5, &v157);
  a2 = v157;
  if ( v157 != (unsigned __int8)*(_DWORD *)(v5 + 512) )
  {
    KiSetThreadQosLevelUnsafe((struct _KTHREAD *)v5, v157);
  }
  if ( (*(_DWORD *)(v5 + 120) & 0x400000) != 0 )
  {
    _InterlockedAnd(*(volatile signed __int32 **)(v5 + 968), 0xFFEFFFFF);
  }
  if ( v15 != v16 && (BYTE4(xmmword_140D1EAD0) & 0x20) != 0 )
  {
    EtwTraceXSchedulerPriorityUpdate(v5, v15, v9, v16, (char *)&v165);
  }
  v18 = 1;
LABEL_30:
  v19 = (unsigned __int64 *)(v5 + 32);
  if ( !*(_BYTE *)(v5 + 566) )
  {
    if ( v3 < *v19 )
    {
      v156 = *(unsigned __int8 *)(v5 + 565);
      goto LABEL_89;
    }
    v20 = KiComputeNewPriority((PKTHREAD)v5, 1, 1);
    if ( !v18 )
    {
      KiUpdateThreadPriority(0LL, v21, v5, v20, 0);
    }
    KiTryScheduleNextForegroundBoost(v5);
    goto LABEL_86;
  }
  if ( *(char *)(v5 + 195) >= 16 )
  {
    v22 = 1;
    goto LABEL_77;
  }
  v23 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v5 + 436);
  if ( v3 < *v19 )
  {
    v24 = 0;
    if ( *(char *)(v5 + 563) < 14 && (*(_BYTE *)(v5 + 564) || v23 < 2) )
    {
      goto LABEL_54;
    }
  }
  else
  {
    v24 = 4;
    if ( v23 < 2 )
    {
      v24 = 5;
    }
  }
  v24 |= 8u;
  v25 = KiComputeNewPriority((PKTHREAD)v5, 1, 1);
  if ( !v18 )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    if ( v25 > *(char *)(v5 + 195) )
    {
      if ( *(_BYTE *)(v5 + 793) )
      {
        v27 = (struct _SINGLE_LIST_ENTRY *)(v5 + 808);
        if ( *(_QWORD *)(v5 + 808) == 1LL )
        {
          p_AbPropagateBoostsList = &CurrentPrcb->AbPropagateBoostsList;
          if ( CurrentPrcb != (struct _KPRCB *)-35704LL )
          {
            v27->Next = p_AbPropagateBoostsList->Next;
            p_AbPropagateBoostsList->Next = v27;
            _InterlockedIncrement16((volatile signed __int16 *)(v5 + 868));
            KiAbQueueAutoBoostDpc(CurrentPrcb);
          }
        }
      }
    }
    *(_BYTE *)(v5 + 195) = v25;
    v29 = KiComputeHeteroThreadQos(v5, 0LL);
    a2 = (unsigned __int8)*(_DWORD *)(v5 + 512);
    if ( v29 != (_DWORD)a2 )
    {
      KiSetThreadQosLevelUnsafe((struct _KTHREAD *)v5, v29);
    }
    if ( (*(_DWORD *)(v5 + 120) & 0x400000) != 0 )
    {
      KiSetSchedulerAssistPriority(*(volatile signed __int32 **)(v5 + 968), *(char *)(v5 + 195), 1);
    }
  }
LABEL_54:
  if ( *(_BYTE *)(*(_QWORD *)(v5 + 544) + 1850LL) == 2 )
  {
    v24 |= 2u;
  }
  if ( (v24 & 1) != 0 || (*(_DWORD *)(v5 + 120) & 8) != 0 || *(char *)(v5 + 195) <= 0 )
  {
    goto LABEL_71;
  }
  v30 = *(_BYTE *)(v5 + 564);
  if ( v30 )
  {
    if ( (v30 & 0xF0) == 0 && (v24 & 2) != 0 )
    {
      v31 = *(char *)(v5 + 563);
      v32 = v151;
      v33 = v151 + v31;
      v34 = v33;
LABEL_64:
      v34 += (char)PsPrioritySeparation;
      goto LABEL_65;
    }
LABEL_71:
    if ( (KiVelocityFlags & 0x8000) == 0
      && (v24 & 6) == 6
      && (*(_DWORD *)(v5 + 120) & 8) == 0
      && *(char *)(v5 + 195) > 0 )
    {
      KiScheduleNextForegroundBoost(v5);
    }
    goto LABEL_76;
  }
  v31 = *(char *)(v5 + 563);
  a2 = v24;
  v32 = v151;
  LOBYTE(a2) = v24 >> 1;
  v33 = v151 + v31;
  v34 = v33;
  if ( (v24 & 2) != 0 )
  {
    goto LABEL_64;
  }
LABEL_65:
  if ( v34 >= 16 )
  {
    v34 = 15;
  }
  if ( v34 > *(char *)(v5 + 195) )
  {
    v35 = 0;
    if ( v34 > v33 )
    {
      v35 = v34 - v31 - v32;
    }
    *(_BYTE *)(v5 + 564) = v30 ^ (v35 ^ v30) & 0xF;
    KiUpdateThreadPriority(0LL, a2, v5, v34, 0);
  }
LABEL_76:
  v22 = (v24 & 8) != 0;
LABEL_77:
  if ( *(_BYTE *)(v5 + 566) != 2 )
  {
    goto LABEL_85;
  }
  v36 = *(_BYTE *)(v5 + 195);
  if ( v36 > 0 )
  {
    v37 = *(_BYTE *)(v5 + 567);
    if ( v36 < v37 && v36 < 13 && (*(_DWORD *)(v5 + 120) & 8) == 0 )
    {
      v38 = 13;
      if ( v37 < 13 )
      {
        v38 = *(_BYTE *)(v5 + 567);
      }
      KiSetPriorityBoost(0LL, v5, v38, v3, KiLockQuantumTarget);
LABEL_85:
      if ( !v22 )
      {
        goto LABEL_89;
      }
      goto LABEL_86;
    }
  }
  if ( v22 )
  {
LABEL_86:
    v39 = v3 + KiCyclesPerClockQuantum * (unsigned int)*(unsigned __int8 *)(v5 + 651);
    if ( (*(_DWORD *)(v5 + 120) & 0x20) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(v5 + 120), 5u);
    }
    *v19 = v39;
    goto LABEL_89;
  }
  if ( v3 > *v19 || *v19 - v3 < (unsigned int)KiLockQuantumTarget )
  {
    *v19 = v3 + (unsigned int)KiLockQuantumTarget;
  }
LABEL_89:
  v4 = *(_DWORD *)(v5 + 484) == 0;
  v164 = *(_DWORD *)(v5 + 588);
  *(_WORD *)(v5 + 565) = 0;
  v40 = !v4 || *(_BYTE *)(v5 + 390) == 1;
  v41 = 0;
  v152 = _bittestandreset((signed __int32 *)(v5 + 116), 1u);
  if ( *(_QWORD *)(v5 + 568) != KiCpuSetSequence && (*(_DWORD *)(v5 + 116) & 8) == 0 )
  {
    KiComputeThreadAffinity(v5);
  }
  v42 = *(_DWORD *)(v5 + 588);
  v175 = 0LL;
  v163 = v42;
  if ( !KiForceIdleDisabled && KiForceIdleState == 4 )
  {
    v43 = *(unsigned int *)(v5 + 536);
    LODWORD(v43) = v43 & 0x7FFFFFFF;
    v44 = (struct _KPRCB *)KiProcessorBlock[v43];
    if ( !KiCheckPrcbAffinityEx(*(_WORD **)(v5 + 576), v44) )
    {
      LODWORD(v43) = KeFindFirstSetLeftAffinityEx(v45);
      v44 = (struct _KPRCB *)KiProcessorBlock[(unsigned int)v43];
    }
    KiPopulateTrivialProcessorSelectionResult((__int64)&v175, v5, (__int64)v44);
    v46 = (__int64 *)(v5 + 104);
    *(_DWORD *)(v5 + 536) = v43;
    v47 = *(_QWORD *)(v5 + 104);
    if ( v47 )
    {
      v47 += v44->ScbOffset;
    }
    goto LABEL_240;
  }
  v48 = *(unsigned __int16 **)(v5 + 576);
  v49 = 0;
  v50 = *v48;
  if ( !*v48 )
  {
    goto LABEL_120;
  }
  v51 = (unsigned __int64 *)(v48 + 4);
  v52 = *v48;
  do
  {
    v53 = *v51++;
    v49 += (unsigned int)((0x101010101010101LL
                         * ((((v53 - ((v53 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                           + (((v53 - ((v53 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)
                           + ((((v53 - ((v53 >> 1) & 0x5555555555555555LL)) & 0x3333333333333333LL)
                             + (((v53 - ((v53 >> 1) & 0x5555555555555555LL)) >> 2) & 0x3333333333333333LL)) >> 4)) & 0xF0F0F0F0F0F0F0FLL)) >> 32) >> 24;
    --v52;
  }
  while ( v52 );
  v5 = v160;
  v41 = 0;
  v6 = v159;
  if ( v49 > 1 )
  {
    if ( *(_BYTE *)(v160 + 125) )
    {
      v54 = *(unsigned __int16 *)(v160 + 584);
      v169 = 0LL;
      WORD4(v169) = v54;
      if ( (unsigned __int16)v54 >= v50 )
      {
        v55 = 0LL;
      }
      else
      {
        v55 = *(_QWORD *)&v48[4 * v54 + 4];
      }
      *(_QWORD *)&v169 = v55;
      KiHeteroChooseTargetProcessor(v55, v160, (__int64 *)&v169, (__int64)&v175);
    }
    else
    {
      if ( KiPerfIsoEnabled && KiIsThreadRankBiased(v160, v159) )
      {
        v41 = !v40;
      }
      KiChooseTargetProcessor((__int64)v6, v5, *(unsigned __int16 **)(v5 + 576), (__int64)&v175, v41);
    }
    v56 = v175;
    v57 = DWORD2(v175);
    v44 = (struct _KPRCB *)(v175 & 0xFFFFFFFFFFFFFFFEuLL);
    v58 = v175;
    v158 = v175 & 0xFFFFFFFFFFFFFFFEuLL;
  }
  else
  {
LABEL_120:
    FirstSetLeftAffinity = KeFindFirstSetLeftAffinityEx(v48);
    v60 = (*(_DWORD *)(v5 + 120) >> 1) & 1;
    v44 = (struct _KPRCB *)KiProcessorBlock[FirstSetLeftAffinity];
    v158 = (unsigned __int64)v44;
    KiAcquirePrcbLocksForPreemptionAttempt((__int64)v44, v60, (int *)&v175);
    v56 = v175;
    v61 = v175 & 0xFFFFFFFFFFFFFFFEuLL;
    v58 = v175;
    v170 = v175 & 0xFFFFFFFFFFFFFFFEuLL;
    v62 = 0LL;
    v63 = 0LL;
    if ( (v175 & 1) != 0 )
    {
      if ( (v175 & 1) == 1 )
      {
        v64 = *(unsigned __int8 **)(v61 + 34904);
        v63 = *v64;
        v62 = (__int64 *)(v64 + 8);
      }
      v57 = 1;
      if ( (_DWORD)v63 )
      {
        do
        {
          v65 = *v62++;
          v57 = ((*(_BYTE *)(v65 + 35) & 1) == 0) & (unsigned __int8)v57;
          --v63;
        }
        while ( v63 );
      }
    }
    else
    {
      v57 = (*(_BYTE *)(v61 + 35) & 1) == 0;
    }
    *((_QWORD *)&v175 + 1) = v57;
  }
  v66 = v56 & 0xFFFFFFFFFFFFFFFEuLL;
  v171 = v66;
  if ( (v58 & 1) != 0 )
  {
    v68 = *(_BYTE **)(v66 + 34904);
    v69 = (__int64 *)(v68 + 8);
    v67 = 1;
    if ( *v68 )
    {
      v70 = (unsigned __int8)*v68;
      do
      {
        v71 = *v69++;
        v67 = ((*(_BYTE *)(v71 + 35) & 1) == 0) & (unsigned __int8)v67;
        --v70;
      }
      while ( v70 );
    }
  }
  else
  {
    v67 = (*(_BYTE *)(v66 + 35) & 1) == 0;
  }
  if ( v67 != v57 )
  {
    __fastfail(0x21u);
  }
  v72 = (__int64 *)(v5 + 104);
  *(_DWORD *)(v5 + 536) = v44->Number;
  v47 = *(_QWORD *)(v5 + 104);
  if ( v47 )
  {
    v47 += v44->ScbOffset;
    if ( v47 )
    {
      if ( KiIsThreadConstrainedBySchedulingGroup((struct _KTHREAD *)v5) )
      {
        if ( KiCheckForMaxOverQuotaScb(v47) )
        {
          v46 = (__int64 *)(v5 + 104);
          if ( !v40 )
          {
LABEL_240:
            if ( !v152 )
            {
              *(_DWORD *)(v5 + 436) = SharedUserData.TickCount.LowPart;
            }
            if ( !v47 )
            {
              v47 = *v46;
              if ( *v46 )
              {
                v47 += v44->ScbOffset;
              }
            }
            SchedulerAssist = v44->SchedulerAssist;
            if ( SchedulerAssist )
            {
              SchedulerAssist[16] = 0;
            }
            v128 = 0;
            *(_BYTE *)(v5 + 388) = 1;
            v153 = 0;
            if ( v47 && (*(_DWORD *)(v5 + 120) & 0xC00) == 0 )
            {
              if ( (unsigned int)KiGetThreadEffectiveRankNonZero(v5, v47, 1, (bool *)&v153) )
              {
                KiAddThreadToScbQueue((_RTL_RB_TREE *)v44, v47, v5, v156);
                goto LABEL_291;
              }
              v128 = v153;
            }
            KiAddThreadToPrcbQueue((__int64)v44, v5, *(char *)(v5 + 195), v156, v128);
LABEL_291:
            v148 = 0LL;
            v149 = v175 & 0xFFFFFFFFFFFFFFFEuLL;
            v150 = 0;
            v174 = v175 & 0xFFFFFFFFFFFFFFFEuLL;
            if ( (v175 & 1) != 0 )
            {
              if ( (v175 & 1) == 1 )
              {
                v148 = (unsigned __int64 *)(*(_QWORD *)(v149 + 34904) + 8LL);
                v150 = **(unsigned __int8 **)(v149 + 34904);
              }
              if ( !v150 )
              {
                goto LABEL_298;
              }
            }
            else
            {
              v148 = &v174;
              v150 = 1;
            }
            do
            {
              _InterlockedAnd64((volatile signed __int64 *)(v148[--v150] + 48), 0LL);
            }
            while ( v150 );
LABEL_298:
            result = 0LL;
            *(_QWORD *)&v175 = 0LL;
            *(_QWORD *)(v5 + 64) = 0LL;
            goto LABEL_299;
          }
        }
      }
    }
  }
  if ( !DWORD2(v175) )
  {
    v46 = (__int64 *)(v5 + 104);
    if ( v41 )
    {
      goto LABEL_240;
    }
    v93 = v175 & 0xFFFFFFFFFFFFFFFEuLL;
    v160 = v175 & 0xFFFFFFFFFFFFFFFEuLL;
    memset(v176, 0, sizeof(v176));
    v95 = v175 & 1;
    v155 = 0;
    v96 = v175 & 0xFFFFFFFFFFFFFFFEuLL;
    v162 = v95;
    v97 = 0LL;
    v166 = v175 & 0xFFFFFFFFFFFFFFFEuLL;
    v98 = 0;
    if ( (v175 & 1) == 0 )
    {
      v98 = 1;
      v154 = 0;
      v155 = 1;
      v97 = (struct _KPRCB **)&v166;
LABEL_185:
      v99 = (struct _KPRCB *)v98;
      v100 = &v176[6];
      v159 = (struct _KPRCB *)v98;
      while ( 1 )
      {
        *(v100 - 3) = 0LL;
        *v100 = 0LL;
        v101 = *v97;
        *(v100 - 1) = -1LL;
        *((_BYTE *)v100 + 4) = 63;
        *(v100 - 4) = v101;
        SharedReadyQueue = v101->SharedReadyQueue;
        if ( (v101->IdleState & 8) != 0 && (v101->SchedulerSubNode->NonParkedSet & SharedReadyQueue->Affinity) != 0 )
        {
          SharedReadyQueue = 0LL;
        }
        NextThread = v101->NextThread;
        *(v100 - 3) = SharedReadyQueue;
        CurrentThread = (ULONG_PTR)NextThread;
        *(v100 - 2) = NextThread;
        if ( !NextThread )
        {
          CurrentThread = (ULONG_PTR)v101->CurrentThread;
          *(v100 - 2) = CurrentThread;
        }
        if ( NextThread == (_KTHREAD *)CurrentThread )
        {
          *(_BYTE *)v100 |= 4u;
        }
        else
        {
          v105 = *(_BYTE *)v100;
          if ( v101 == KeGetCurrentPrcb() )
          {
            v106 = v105 | 4;
          }
          else
          {
            v106 = v105 & 0xFB;
          }
          *(_BYTE *)v100 = v106;
        }
        v107 = 0;
        if ( (*(_DWORD *)(CurrentThread + 120) & 0x400000) == 0 )
        {
          goto LABEL_211;
        }
        if ( CurrentThread == v5 )
        {
          goto LABEL_201;
        }
        if ( !_interlockedbittestandset64((volatile signed __int32 *)(CurrentThread + 64), 0LL) )
        {
          break;
        }
LABEL_211:
        v110 = (v101->IdleState & 1) == 0;
        v111 = v110 | *(_BYTE *)v100 & 0xFE;
        v112 = (v101->PriorityState->AllFields >> 6) ^ (*(_BYTE *)v100 | v110);
        v94 = v154;
        v113 = v111 ^ v112 & 2;
        *(_BYTE *)v100 = v113;
        v114 = (v113 >> 1) & 1;
        if ( v114 > (unsigned int)v94 )
        {
          v94 = v114;
        }
        v100 += 5;
        ++v97;
        v154 = v94;
        v99 = (struct _KPRCB *)((char *)v99 - 1);
        v159 = v99;
        if ( !v99 )
        {
          v96 = v166;
          v72 = (__int64 *)(v5 + 104);
          v98 = v155;
          v95 = v162;
          v93 = v160;
          goto LABEL_215;
        }
      }
      v107 = 1;
LABEL_201:
      v108 = CurrentThread;
      if ( (*(_DWORD *)(CurrentThread + 120) & 0x400000) != 0 && *(_DWORD *)(CurrentThread + 536) == v101->Number )
      {
        if ( *(_BYTE *)(CurrentThread + 388) == 2
          || *(_BYTE *)(CurrentThread + 388) == 3
          || *(_BYTE *)(CurrentThread + 388) == 5
          && (v109 = *(_BYTE *)(CurrentThread + 112) & 7, v109 != 1)
          && (unsigned __int8)(v109 - 3) > 3u )
        {
          KiUpdateVPBackingThreadPriority(CurrentThread, (__int64)v101, v94, 0);
          v99 = v159;
        }
      }
      if ( v107 )
      {
        *(_QWORD *)(v108 + 64) = 0LL;
      }
      goto LABEL_211;
    }
    if ( v95 == 1 )
    {
      v97 = (struct _KPRCB **)(*(_QWORD *)(v93 + 34904) + 8LL);
      v98 = **(unsigned __int8 **)(v93 + 34904);
      v155 = v98;
    }
    v154 = 0;
    v94 = 0LL;
    if ( v98 )
    {
      goto LABEL_185;
    }
LABEL_215:
    HIDWORD(v176[0]) = v94;
    LODWORD(v176[1]) = v95;
    LOBYTE(v176[0]) = v98;
    if ( v95 )
    {
      BYTE1(v176[0]) = *(_BYTE *)(*(_QWORD *)(v96 + 34904) + 1LL);
    }
    else
    {
      BYTE1(v176[0]) = 0;
    }
    if ( (_DWORD)v94 )
    {
      v115 = 0LL;
      v116 = 0;
      if ( v98 )
      {
        v117 = &v176[2];
        while ( v117[2] == *(_QWORD *)(*v117 + 34944LL) )
        {
          ++v116;
          v117 += 5;
          if ( v116 >= v98 )
          {
            goto LABEL_225;
          }
        }
        v115 = v117;
LABEL_225:
        v118 = &v176[6];
        v119 = v98;
        do
        {
          if ( v118 - 32 != (_BYTE *)v115 )
          {
            *((_QWORD *)v118 - 2) = v115[2];
            *v118 = *((_BYTE *)v115 + 32) | 0x20;
          }
          v118 += 40;
          --v119;
        }
        while ( v119 );
        LOBYTE(v98) = v176[0];
      }
    }
    v120 = (unsigned __int8)v98;
    v121 = 0LL;
    v122 = 0;
    if ( (_BYTE)v98 )
    {
      v123 = &v176[2];
      while ( *v123 != v93 )
      {
        ++v122;
        v123 += 5;
        if ( v122 >= (unsigned __int8)v98 )
        {
          goto LABEL_236;
        }
      }
      v121 = v123;
    }
LABEL_236:
    v167 = 0LL;
    v124 = HIDWORD(v175) != 0;
    v47 = 0LL;
    if ( KiGroupSchedulingEnabled )
    {
      v125 = KiEvaluateGroupSchedulingPreemption(v121, v5, v124, &v167);
      v47 = v167;
      v126 = (unsigned __int8 *)(v121 + 4);
      if ( !v125 )
      {
LABEL_238:
        v46 = v72;
LABEL_239:
        v44 = (struct _KPRCB *)v158;
        goto LABEL_240;
      }
    }
    else
    {
      v129 = *((_BYTE *)v121 + 32);
      v126 = (unsigned __int8 *)(v121 + 4);
      v130 = v121[2];
      if ( (v129 & 1) == 0 )
      {
        v131 = *(_BYTE *)(v5 + 195);
        if ( v131 <= *(char *)(v130 + 195)
          && (v131 != *(_BYTE *)(v130 + 195) || !HIDWORD(v175) && (v129 & 0x18) == 0)
          && ((v129 & 0x10) == 0 || !v131) )
        {
          goto LABEL_238;
        }
      }
    }
    v132 = (*(_DWORD *)(v5 + 120) >> 1) & 1;
    if ( v132 < ((*v126 >> 1) & 1u) )
    {
      v132 = (*v126 >> 1) & 1;
    }
    if ( v132 == 1 )
    {
      v133 = 0;
      if ( v120 )
      {
        while ( 1 )
        {
          v134 = &v176[5 * v133 + 2];
          if ( v134 != v121 && !KiDoesThreadDominateRescheduleContextEntry((__int64)v134, v5, v124, 0LL) )
          {
            break;
          }
          if ( ++v133 >= v120 )
          {
            goto LABEL_265;
          }
        }
        v46 = (__int64 *)(v5 + 104);
        goto LABEL_239;
      }
    }
LABEL_265:
    v135 = v168;
    if ( (unsigned __int8)KiScheduleThreadToRescheduleContext((unsigned __int8 *)v176, v5, v160, v152, (__int64)v168) )
    {
      KiSearchForNewThreadsForRescheduleContext((unsigned __int8 *)v176, (__int64)v135);
    }
    v136 = v176[0];
    v137 = 0;
    v138 = 0;
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
    {
      v138 = 2;
    }
    for ( i = 0; i < LOBYTE(v176[0]); ++i )
    {
      v140 = KiCommitRescheduleContextEntry((__int64)&v176[5 * i + 2], v6, v138, v135);
      v136 = v176[0];
      v137 |= v140;
    }
    if ( LODWORD(v176[1]) == 1 )
    {
      v141 = *(unsigned __int8 **)(v176[2] + 34904LL);
      v142 = v141[1] + 1;
      if ( v142 >= *v141 )
      {
        v142 = 0;
      }
      v141[1] = v142;
    }
    v143 = 0LL;
    v144 = v175 & 0xFFFFFFFFFFFFFFFEuLL;
    v173 = v175 & 0xFFFFFFFFFFFFFFFEuLL;
    v145 = 0;
    if ( (v175 & 1) != 0 )
    {
      if ( (v175 & 1) == 1 )
      {
        v143 = (unsigned __int64 *)(*(_QWORD *)(v144 + 34904) + 8LL);
        v145 = **(unsigned __int8 **)(v144 + 34904);
      }
      if ( !v145 )
      {
        goto LABEL_284;
      }
    }
    else
    {
      v143 = &v173;
      v145 = 1;
    }
    do
    {
      _InterlockedAnd64((volatile signed __int64 *)(v143[--v145] + 48), 0LL);
    }
    while ( v145 );
    v136 = v176[0];
LABEL_284:
    result = 0LL;
    *(_QWORD *)&v175 = 0LL;
    *(_QWORD *)(v5 + 64) = 0LL;
    if ( v137 )
    {
      result = v136;
      if ( v136 )
      {
        v146 = &v176[2];
        v147 = v136;
        do
        {
          result = KiCompleteRescheduleContextEntry((__int64)v146, v6);
          v146 += 5;
          --v147;
        }
        while ( v147 );
      }
    }
    goto LABEL_299;
  }
  memset(v177, 0, sizeof(v177));
  KiStartRescheduleContext((__int64)v177, (__int64 *)&v175, v5);
  v73 = v168;
  v74 = v175 & 0xFFFFFFFFFFFFFFFEuLL;
  KiScheduleThreadToRescheduleContext((unsigned __int8 *)v177, v5, v175 & 0xFFFFFFFFFFFFFFFEuLL, v152, (__int64)v168);
  v75 = v177[0];
  v76 = 0;
  v77 = 0;
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
  {
    v77 = 2;
  }
  for ( j = 0; j < LOBYTE(v177[0]); ++j )
  {
    v79 = KiCommitRescheduleContextEntry((__int64)&v177[5 * j + 2], v6, v77, v73);
    v75 = v177[0];
    v76 |= v79;
  }
  if ( LODWORD(v177[1]) == 1 )
  {
    v80 = *(unsigned __int8 **)(v177[2] + 34904LL);
    v81 = v80[1] + 1;
    if ( v81 >= *v80 )
    {
      v81 = 0;
    }
    v80[1] = v81;
  }
  v82 = 0LL;
  v172 = v74;
  v83 = 0;
  if ( (v175 & 1) == 0 )
  {
    v82 = &v172;
    v83 = 1;
    do
    {
LABEL_154:
      _InterlockedAnd64((volatile signed __int64 *)(v82[--v83] + 48), 0LL);
    }
    while ( v83 );
    v75 = v177[0];
    goto LABEL_156;
  }
  if ( (v175 & 1) == 1 )
  {
    v82 = (unsigned __int64 *)(*(_QWORD *)(v74 + 34904) + 8LL);
    v83 = **(unsigned __int8 **)(v74 + 34904);
  }
  if ( v83 )
  {
    goto LABEL_154;
  }
LABEL_156:
  result = 0LL;
  *(_QWORD *)&v175 = 0LL;
  *(_QWORD *)(v5 + 64) = 0LL;
  if ( v76 )
  {
    result = v75;
    if ( v75 )
    {
      v85 = (char *)&v177[6] + 3;
      for ( k = v75; k; --k )
      {
        v87 = *v85;
        v88 = *(_QWORD *)(v85 - 35);
        if ( (*v85 & 0x10) == 0 && ((v87 & 8) == 0 || !*(_BYTE *)(v88 + 7)) )
        {
          goto LABEL_172;
        }
        result = v6->DeferredDispatchInterrupts.TargetType;
        if ( (_BYTE)result )
        {
          if ( (_BYTE)result == 1 )
          {
            SingleTargetIndex = v6->DeferredDispatchInterrupts.SingleTargetIndex;
            if ( SingleTargetIndex == *(_DWORD *)(v88 + 36) )
            {
              goto LABEL_172;
            }
            p_MultipleTargetAffinity = &v6->DeferredDispatchInterrupts.MultipleTargetAffinity;
            v6->DeferredDispatchInterrupts.TargetType = 2;
            result = KeAddProcessorAffinityEx(
                       &v6->DeferredDispatchInterrupts.MultipleTargetAffinity.Count,
                       SingleTargetIndex);
          }
          else
          {
            p_MultipleTargetAffinity = &v6->DeferredDispatchInterrupts.MultipleTargetAffinity;
          }
          v91 = *(unsigned __int8 *)(v88 + 208);
          v92 = *(_QWORD *)(v88 + 200);
          if ( p_MultipleTargetAffinity->Count > (unsigned __int16)v91 )
          {
            goto LABEL_171;
          }
          if ( p_MultipleTargetAffinity->Size > (unsigned __int16)v91 )
          {
            result = (unsigned int)(v91 + 1);
            p_MultipleTargetAffinity->Count = v91 + 1;
LABEL_171:
            p_MultipleTargetAffinity->Bitmap[v91] |= v92;
          }
        }
        else
        {
          v6->DeferredDispatchInterrupts.TargetType = 1;
          result = *(unsigned int *)(v88 + 36);
          v6->DeferredDispatchInterrupts.SingleTargetIndex = result;
        }
LABEL_172:
        if ( (v87 & 4) != 0 )
        {
          result = KiHvEnlightenedGuestPriorityKick(v6, v88, v85[1]);
        }
        if ( (v87 & 1) != 0 )
        {
          result = *(_QWORD *)(v85 - 11);
          _InterlockedDecrement16((volatile signed __int16 *)(result + 868));
        }
        v85 += 40;
      }
    }
  }
LABEL_299:
  if ( (xmmword_140D1EAD0 & 0x8000000) != 0 )
  {
    return EtwTraceIdealProcessor(v5, 0x546u, v164, v163);
  }
  return result;
}
