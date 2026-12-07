/*
 * XREFs of KeYieldExecution
 * Callers:
 *     KeDelayExecutionThread
 *     NtYieldExecution
 * Callees:
 *     __security_check_cookie
 *     EtwTraceXSchedulerPriorityUpdate
 *     HalRequestSoftwareInterrupt
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     KiAbProcessThreadLocks
 *     KiAbPropagateBoosts
 *     KiAbQueueAutoBoostDpc
 *     KiAccumulateCycleStats
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiBeginCounterAccumulation
 *     KiCheckAssistDataForBamQosLevelOverride
 *     KiCommitRescheduleContextEntry
 *     KiCompleteRescheduleContext
 *     KiComputePriorityFloor
 *     KiEndCounterAccumulation
 *     KiEndThreadAccountingPeriodEx
 *     KiFindRescheduleContextEntryForPrcb
 *     KiFlushSoftwareInterruptBatch
 *     KiGetProcessorEfficiencyClass
 *     KiQueueReadyThread
 *     KiReadGuestSchedulerAssistPriority
 *     KiReadyDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSystemWorkPriorityKick
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSetBasePriorityAndClearDecrement
 *     KiSetSchedulerAssistPriority
 *     KiSetThreadQosLevelUnsafe
 *     KiSwapContext
 *     KiUpdateThreadHgsFeedback
 *     KiUpdateThreadPriority
 *     KiUpdateVPBackingThreadPriority
 *     KzReleaseAdditionalPrcbLocks
 *     memset
 *     PoGetFrequencyBucket
 */

__int64 __fastcall KeYieldExecution(int a1)
{
  int v1; // r12d
  unsigned int v2; // r15d
  struct _KPRCB *CurrentPrcb; // rcx
  struct _KTHREAD *CurrentThread; // rsi
  __int64 CurrentIrql; // rbx
  _DWORD *SchedulerAssist; // r9
  __int64 v7; // rdx
  __int64 v8; // r14
  int v9; // ecx
  struct _KPRCB *v10; // rdi
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rcx
  int v13; // r9d
  struct _KPRCB **v14; // r8
  unsigned int v15; // r10d
  unsigned __int8 *v16; // rax
  unsigned int v17; // edx
  unsigned int v18; // r14d
  _QWORD *v19; // rbx
  __int64 v20; // r9
  struct _KPRCB *v21; // rdi
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rdx
  ULONG_PTR NextThread; // rcx
  char v24; // dl
  char v25; // dl
  char v26; // r12
  ULONG_PTR v27; // r13
  char v28; // al
  char v29; // dl
  unsigned __int8 v30; // cl
  _QWORD *v31; // r9
  unsigned int v32; // r8d
  _QWORD *v33; // rdx
  _BYTE *v34; // rcx
  __int64 v35; // rdx
  _QWORD *RescheduleContextEntryForPrcb; // r10
  char v37; // r11
  unsigned int v38; // eax
  int v39; // ecx
  char v40; // al
  unsigned int v41; // eax
  unsigned __int8 v42; // r9
  unsigned int i; // r8d
  _QWORD *v44; // rdx
  char v45; // al
  char v46; // al
  char v47; // r12
  char v48; // r13
  unsigned int v49; // edi
  unsigned __int8 *v50; // rdx
  unsigned __int8 v51; // al
  __int64 v52; // r13
  unsigned __int64 v53; // r9
  unsigned __int64 v54; // rdx
  unsigned __int64 v55; // r8
  volatile unsigned __int64 CycleTime; // rbx
  __int64 CurrentRunTime; // rcx
  unsigned __int64 v58; // rax
  unsigned __int64 v59; // rcx
  bool v60; // zf
  unsigned __int64 v61; // r11
  bool ProcessorEfficiencyClass; // al
  _QWORD *v63; // rdx
  __int64 v64; // r10
  _BYTE *v65; // rax
  struct _KPRCB *v66; // rcx
  signed __int32 *v67; // r8
  signed __int32 v68; // eax
  signed __int32 v69; // ett
  int v70; // r8d
  unsigned __int64 v71; // rcx
  char Priority; // bl
  int v73; // eax
  unsigned __int8 PriorityDecrement; // cl
  char v75; // bl
  char v76; // cl
  unsigned __int8 v77; // dl
  char BasePriority; // al
  unsigned int PriorityFloorSummary; // eax
  int v80; // eax
  int SchedulerAssistPriorityFloor; // edx
  int v82; // ebx
  char *v83; // rcx
  char v84; // al
  char *v85; // rcx
  char v86; // al
  char v87; // al
  int v88; // r12d
  int v89; // edi
  __int64 v90; // rdx
  unsigned int *p_CurrentRunTime; // r12
  struct _KPRCB *v92; // rcx
  _SINGLE_LIST_ENTRY *p_PropagateBoostsEntry; // r8
  _SINGLE_LIST_ENTRY *p_AbPropagateBoostsList; // rdx
  unsigned int v95; // ecx
  unsigned int v96; // eax
  int v97; // edx
  int v98; // r8d
  _DWORD *Object; // rcx
  volatile int v100; // r8d
  int v101; // edx
  _KPROCESS *Process; // r8
  __int64 v103; // rcx
  int v104; // ecx
  unsigned __int64 v105; // rdx
  __int64 v106; // rdi
  __int64 v107; // rcx
  unsigned __int64 v108; // rax
  char Size; // bl
  unsigned __int64 v110; // rcx
  __int64 v111; // rdx
  __int64 v112; // r8
  unsigned int v113; // eax
  unsigned int v114; // ecx
  int v115; // r9d
  __int64 v116; // rcx
  __int64 v117; // rdx
  _BYTE *v118; // rax
  __int64 v119; // r9
  unsigned int ThreadFlags2; // r8d
  int v121; // ecx
  unsigned int ExpectedRunTime; // edx
  __int64 v123; // rcx
  _KSCHEDULING_GROUP *volatile SchedulingGroup; // rcx
  _QWORD *j; // rcx
  struct _KPRCB *v126; // rcx
  signed __int32 *v127; // r8
  signed __int32 v128; // eax
  signed __int32 v129; // ett
  __int64 v130; // r8
  unsigned __int8 v131; // cl
  struct _KPRCB *v132; // r10
  _DWORD *v133; // r9
  int v134; // edx
  unsigned __int64 v136; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v137; // [rsp+48h] [rbp-B8h]
  int BamQosLevelFromAssistPage; // [rsp+4Ch] [rbp-B4h] BYREF
  int v139; // [rsp+50h] [rbp-B0h]
  _QWORD *v140; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 *v141; // [rsp+60h] [rbp-A0h]
  int v142; // [rsp+68h] [rbp-98h] BYREF
  int v143; // [rsp+6Ch] [rbp-94h] BYREF
  int v144; // [rsp+70h] [rbp-90h]
  _DWORD v145[3]; // [rsp+74h] [rbp-8Ch] BYREF
  _QWORD *v146; // [rsp+80h] [rbp-80h] BYREF
  __int64 v147; // [rsp+88h] [rbp-78h] BYREF
  __int64 v148; // [rsp+90h] [rbp-70h]
  unsigned __int64 v149; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v150; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v151; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v152; // [rsp+B0h] [rbp-50h]
  __int64 v153; // [rsp+B8h] [rbp-48h]
  _QWORD v154[42]; // [rsp+C0h] [rbp-40h] BYREF

  v1 = a1;
  BamQosLevelFromAssistPage = a1;
  v2 = 0;
  v140 = 0LL;
  memset(v154, 0, sizeof(v154));
  v136 = 0LL;
  if ( (v1 & 0xFFFFFFFE) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( !CurrentPrcb->ReadySummary && !CurrentPrcb->SharedReadyQueue->ReadySummary )
  {
    return 1073741860;
  }
  CurrentThread = KeGetCurrentThread();
  CurrentIrql = KeGetCurrentIrql();
  v152 = CurrentIrql;
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( (_BYTE)CurrentIrql == 2 )
    {
      LODWORD(v7) = 4;
    }
    else
    {
      v7 = (-1LL << ((unsigned __int8)CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v7;
  }
  v8 = (__int64)KeGetCurrentPrcb();
  v153 = v8;
  if ( !*(_DWORD *)(v8 + 32472) && !*(_DWORD *)(*(_QWORD *)(v8 + 34888) + 8LL) )
  {
    v2 = 1073741860;
    goto LABEL_256;
  }
  v9 = CurrentThread->AbEntrySummary | CurrentThread->AbOrphanedEntrySummary;
  v146 = 0LL;
  if ( v9 != 63 )
  {
    v10 = KeGetCurrentPrcb();
    v147 = 0LL;
    KiAbProcessThreadLocks(
      (_DWORD)CurrentThread,
      1,
      1,
      1,
      (__int64)&v146,
      (__int64)&v147,
      (__int64)&v10->AbSelfIoBoostsList);
    KiAbPropagateBoosts(&v147, &v10->AbSelfIoBoostsList, &v146);
    KiReadyDeferredReadyList((__int64)v10, &v146);
  }
  v142 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v142);
    }
    while ( CurrentThread->ThreadLock );
  }
  v143 = 0;
  v136 = v8 & 0xFFFFFFFFFFFFFFFEuLL;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 48), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v143);
    }
    while ( *(_QWORD *)(v8 + 48) );
  }
  v11 = v136;
  if ( !*(_QWORD *)(v8 + 16) )
  {
    v141 = 0LL;
    v12 = v136 & 0xFFFFFFFFFFFFFFFEuLL;
    v139 = 0;
    v149 = v136 & 0xFFFFFFFFFFFFFFFEuLL;
    v13 = v136 & 1;
    v14 = 0LL;
    v144 = v13;
    v15 = 0;
    if ( (v136 & 1) == 0 )
    {
      v14 = (struct _KPRCB **)&v149;
      v139 = 1;
      v141 = &v149;
      v15 = 1;
      v137 = 0;
LABEL_33:
      v18 = v137;
      v19 = &v154[6];
      v20 = v15;
      v148 = v15;
      while ( 1 )
      {
        *((_OWORD *)v19 - 2) = 0LL;
        *((_OWORD *)v19 - 1) = 0LL;
        *v19 = 0LL;
        *(v19 - 1) = -1LL;
        *((_BYTE *)v19 + 4) = 63;
        v21 = *v14;
        *(v19 - 4) = *v14;
        SharedReadyQueue = v21->SharedReadyQueue;
        if ( (v21->IdleState & 8) != 0 && (v21->SchedulerSubNode->NonParkedSet & SharedReadyQueue->Affinity) != 0 )
        {
          SharedReadyQueue = 0LL;
        }
        *(v19 - 3) = SharedReadyQueue;
        NextThread = (ULONG_PTR)v21->NextThread;
        *(v19 - 2) = NextThread;
        if ( !NextThread )
        {
          NextThread = (ULONG_PTR)v21->CurrentThread;
          *(v19 - 2) = NextThread;
        }
        if ( v21->NextThread == (_KTHREAD *)NextThread )
        {
          *(_BYTE *)v19 |= 4u;
        }
        else
        {
          v24 = *(_BYTE *)v19;
          if ( v21 == KeGetCurrentPrcb() )
          {
            v25 = v24 | 4;
          }
          else
          {
            v25 = v24 & 0xFB;
          }
          *(_BYTE *)v19 = v25;
        }
        v26 = 0;
        if ( (*(_DWORD *)(NextThread + 120) & 0x400000) == 0 )
        {
          goto LABEL_59;
        }
        if ( (struct _KTHREAD *)NextThread == CurrentThread )
        {
          goto LABEL_49;
        }
        if ( !_interlockedbittestandset64((volatile signed __int32 *)(NextThread + 64), 0LL) )
        {
          break;
        }
LABEL_59:
        v29 = ((v21->IdleState & 1) == 0) | *(_BYTE *)v19 & 0xFE;
        *(_BYTE *)v19 = v29;
        v30 = v29 ^ (v29 ^ (v21->PriorityState->AllFields >> 6)) & 2;
        *(_BYTE *)v19 = v30;
        if ( ((v30 >> 1) & 1u) > v18 )
        {
          v18 = (v30 >> 1) & 1;
        }
        ++v14;
        v19 += 5;
        v141 = (unsigned __int64 *)v14;
        v148 = --v20;
        if ( !v20 )
        {
          v11 = v136;
          v12 = v149;
          v15 = v139;
          v13 = v144;
          LOBYTE(v1) = BamQosLevelFromAssistPage;
          v137 = v18;
          v17 = v18;
          v8 = v153;
          goto LABEL_63;
        }
      }
      v26 = 1;
LABEL_49:
      v27 = NextThread;
      if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0 && *(_DWORD *)(NextThread + 536) == v21->Number )
      {
        if ( *(_BYTE *)(NextThread + 388) == 2
          || *(_BYTE *)(NextThread + 388) == 3
          || *(_BYTE *)(NextThread + 388) == 5
          && (v28 = *(_BYTE *)(NextThread + 112) & 7, v28 != 1)
          && (unsigned __int8)(v28 - 3) > 3u )
        {
          KiUpdateVPBackingThreadPriority(NextThread, (__int64)v21, (__int64)v14, 0);
          v14 = (struct _KPRCB **)v141;
          v20 = v148;
        }
      }
      if ( v26 )
      {
        *(_QWORD *)(v27 + 64) = 0LL;
      }
      goto LABEL_59;
    }
    if ( v13 == 1 )
    {
      v16 = *(unsigned __int8 **)(v12 + 34904);
      v14 = (struct _KPRCB **)(v16 + 8);
      v141 = (unsigned __int64 *)(v16 + 8);
      v15 = *v16;
      v139 = v15;
    }
    v17 = 0;
    v137 = 0;
    if ( v15 )
    {
      goto LABEL_33;
    }
LABEL_63:
    HIDWORD(v154[0]) = v17;
    LODWORD(v154[1]) = v13;
    LOBYTE(v154[0]) = v15;
    if ( v13 )
    {
      BYTE1(v154[0]) = *(_BYTE *)(*(_QWORD *)(v12 + 34904) + 1LL);
    }
    else
    {
      BYTE1(v154[0]) = 0;
    }
    if ( v17 )
    {
      v31 = 0LL;
      v32 = 0;
      if ( v15 )
      {
        v33 = &v154[2];
        while ( v33[2] == *(_QWORD *)(*v33 + 34944LL) )
        {
          ++v32;
          v33 += 5;
          if ( v32 >= v15 )
          {
            goto LABEL_73;
          }
        }
        v31 = v33;
LABEL_73:
        v34 = &v154[6];
        v35 = v15;
        do
        {
          if ( v34 - 32 != (_BYTE *)v31 )
          {
            *((_QWORD *)v34 - 2) = v31[2];
            *v34 = *((_BYTE *)v31 + 32) | 0x20;
          }
          v34 += 40;
          --v35;
        }
        while ( v35 );
      }
    }
    if ( (v1 & 1) != 0 && CurrentThread->Priority < 16 )
    {
      RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(v154, v8);
      v38 = *((unsigned __int8 *)RescheduleContextEntryForPrcb + 32);
      v39 = (v38 >> 1) & 1;
      v40 = v38 | 8;
    }
    else
    {
      RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(v154, v8);
      v41 = *((unsigned __int8 *)RescheduleContextEntryForPrcb + 32);
      v39 = (v41 >> 1) & 1;
      v40 = v41 | 0x10;
    }
    *((_BYTE *)RescheduleContextEntryForPrcb + 34) |= 2u;
    *((_BYTE *)RescheduleContextEntryForPrcb + 32) = v40;
    if ( v39 )
    {
      v42 = v154[0];
      for ( i = 0; i < v42; ++i )
      {
        v44 = &v154[5 * i + 2];
        if ( v44 != RescheduleContextEntryForPrcb )
        {
          v45 = *((_BYTE *)v44 + 32);
          if ( v37 )
          {
            v46 = v45 | 0x10;
          }
          else
          {
            v46 = v45 | 8;
          }
          *((_BYTE *)v44 + 32) = v46;
          *((_BYTE *)v44 + 34) |= 2u;
          v42 = v154[0];
        }
      }
    }
    KiSearchForNewThreadsForRescheduleContext((unsigned __int8 *)v154, (__int64)&v140);
    v47 = 0;
    v48 = 0;
    v49 = 0;
    if ( (WORD2(PerfGlobalGroupMask) & 0x200) != 0 )
    {
      v48 = 2;
    }
    if ( LOBYTE(v154[0]) )
    {
      do
      {
        v47 |= KiCommitRescheduleContextEntry((__int64)&v154[5 * v49++ + 2], (struct _KPRCB *)v8, v48, &v140);
      }
      while ( v49 < LOBYTE(v154[0]) );
    }
    if ( LODWORD(v154[1]) == 1 )
    {
      v50 = *(unsigned __int8 **)(v154[2] + 34904LL);
      v51 = v50[1] + 1;
      if ( v51 >= *v50 )
      {
        v51 = 0;
      }
      v50[1] = v51;
    }
    if ( v47 || v140 )
    {
      KiReleasePrcbLocksForIsolationUnit((__int64 *)&v136);
      CurrentThread->ThreadLock = 0LL;
      if ( v47 )
      {
        KiCompleteRescheduleContext(v154, v8);
        KiFlushSoftwareInterruptBatch(v8 + 12760);
      }
      if ( v140 )
      {
        KiReadyDeferredReadyList(v8, &v140);
      }
      v145[0] = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(v145);
        }
        while ( CurrentThread->ThreadLock );
      }
      KiAcquirePrcbLocksForIsolationUnit(v8, 0, (__int64 *)&v136);
      v11 = v136;
    }
  }
  v150 = v11 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v11 & 1) != 0 )
  {
    KzReleaseAdditionalPrcbLocks(
      *(_QWORD *)((v11 & 0xFFFFFFFFFFFFFFFEuLL) + 34904) + 8LL,
      **(unsigned __int8 **)((v11 & 0xFFFFFFFFFFFFFFFEuLL) + 34904),
      (__int64 *)&v150,
      1);
    v136 = v11 & 0xFFFFFFFFFFFFFFFEuLL;
  }
  v52 = *(_QWORD *)(v8 + 16);
  if ( v52 )
  {
    v53 = 0xFFFFFFFFLL;
    if ( *(_BYTE *)(v8 + 32) )
    {
      CycleTime = CurrentThread->CycleTime;
    }
    else
    {
      _disable();
      *(_BYTE *)(v8 + 32) = 1;
      v54 = __rdtsc();
      v55 = v54 - *(_QWORD *)(v8 + 33152);
      CycleTime = v55 + CurrentThread->CycleTime;
      CurrentThread->CycleTime = CycleTime;
      CurrentRunTime = CurrentThread->CurrentRunTime;
      v58 = v55 * *(unsigned int *)(v8 + 33208);
      *(_QWORD *)(v8 + 33152) = v54;
      v59 = (v58 >> 16) + CurrentRunTime;
      if ( v59 > 0xFFFFFFFF )
      {
        LODWORD(v59) = -1;
      }
      v60 = (CurrentThread->Header.Size & 0xBE) == 0;
      CurrentThread->CurrentRunTime = v59;
      if ( !v60 )
      {
        KiEndThreadAccountingPeriodEx(v8, CurrentThread);
      }
      v61 = __rdtsc();
      *(_QWORD *)(v8 + 33400) += v61 - *(_QWORD *)(v8 + 33152);
      if ( (CurrentThread->Header.Size & 0x20) != 0 )
      {
        PoGetFrequencyBucket(v8);
        ProcessorEfficiencyClass = KiGetProcessorEfficiencyClass(v8);
        v63 = (_QWORD *)(v8 + 8 * (ProcessorEfficiencyClass + 2 * v53 + 4176));
        *v63 += v64;
      }
      if ( (CurrentThread->Header.Size & 0x40) != 0 )
      {
        v65 = CurrentThread->SchedulerAssist;
        if ( v65 )
        {
          v65[64] = 1;
        }
      }
      *(_QWORD *)(v8 + 33152) = v61;
      if ( (CurrentThread->Header.Size & 2) != 0 )
      {
        KiBeginCounterAccumulation((__int64)CurrentThread, 0);
      }
      *(_BYTE *)(v8 + 32) = 0;
      if ( *(_BYTE *)(v8 + 6) )
      {
        *(_BYTE *)(v8 + 6) = 0;
        HalRequestSoftwareInterrupt(2);
      }
      v66 = KeGetCurrentPrcb();
      v67 = (signed __int32 *)v66->SchedulerAssist;
      if ( v67 )
      {
        _m_prefetchw(v67);
        v68 = *v67;
        do
        {
          v69 = v68;
          v68 = _InterlockedCompareExchange(v67, v68 & 0xFFDFFFFF, v68);
        }
        while ( v69 != v68 );
        if ( (v68 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v66);
        }
      }
      _enable();
    }
    v70 = *(&CurrentThread->MiscFlags + 1);
    v71 = CycleTime + KiCyclesPerClockQuantum * (unsigned int)CurrentThread->SchedulerApc.SpareByte1;
    if ( (v70 & 0x20) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 5u);
      v70 = *(&CurrentThread->MiscFlags + 1);
    }
    Priority = CurrentThread->Priority;
    CurrentThread->QuantumTarget = v71;
    if ( Priority < 16 )
    {
      if ( (KiVelocityFlags & 0x8000) != 0 )
      {
        if ( LOBYTE(CurrentThread->Process[1].IdealProcessor[31]) == 2 )
        {
          v70 = *(&CurrentThread->MiscFlags + 1);
          v73 = v70;
          if ( (v70 & 8) == 0 )
          {
            PriorityDecrement = CurrentThread->PriorityDecrement;
            v53 = PriorityDecrement;
            LOBYTE(v53) = PriorityDecrement & 0xF;
            if ( (PriorityDecrement & 0xF) != 0 )
            {
              CurrentThread->PriorityDecrement = v53;
              v75 = -1 - (PriorityDecrement >> 4) + Priority;
              v76 = CurrentThread->BasePriority + v53;
              if ( v75 >= v76 )
              {
                v76 = v75;
              }
              Priority = v76;
              goto LABEL_151;
            }
          }
        }
        else
        {
          v73 = *(&CurrentThread->MiscFlags + 1);
        }
        v70 = v73;
      }
      v77 = CurrentThread->PriorityDecrement;
      v53 = v77;
      BasePriority = CurrentThread->BasePriority;
      if ( (char)(-1 - (v77 >> 4) - (v77 & 0xF) + Priority) >= BasePriority )
      {
        BasePriority = -1 - (v77 >> 4) - (v77 & 0xF) + Priority;
      }
      Priority = BasePriority;
      if ( v77 )
      {
        if ( (v77 & 0xF) != 0 )
        {
          v70 = *(&CurrentThread->MiscFlags + 1);
          CurrentThread->ForegroundLossTime = SharedUserData.TickCount.LowPart;
        }
        CurrentThread->PriorityDecrement = 0;
      }
    }
LABEL_151:
    PriorityFloorSummary = CurrentThread->PriorityFloorSummary;
    if ( PriorityFloorSummary )
    {
      _BitScanReverse(&PriorityFloorSummary, PriorityFloorSummary);
      v145[1] = PriorityFloorSummary;
      if ( Priority < (char)PriorityFloorSummary )
      {
        Priority = PriorityFloorSummary;
      }
    }
    v151 = 0LL;
    if ( (v70 & 0x400000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)CurrentThread->SchedulerAssist, 0x100000u);
      v80 = KiReadGuestSchedulerAssistPriority((__int64)CurrentThread, &v151);
      SchedulerAssistPriorityFloor = CurrentThread->SchedulerAssistPriorityFloor;
      v82 = v80;
      if ( v80 != SchedulerAssistPriorityFloor )
      {
        v83 = (char *)CurrentThread + (char)v80;
        v84 = v83[824];
        if ( v84 == -1 )
        {
          KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, (char)v82, 1uLL, 0LL);
        }
        v83[824] = v84 + 1;
        CurrentThread->PriorityFloorSummary |= 1 << v82;
        if ( SchedulerAssistPriorityFloor != 32 )
        {
          v85 = (char *)CurrentThread + (char)SchedulerAssistPriorityFloor;
          v86 = v85[824];
          if ( !v86 )
          {
            KeBugCheckEx(0x157u, (ULONG_PTR)CurrentThread, (char)SchedulerAssistPriorityFloor, 2uLL, 0LL);
          }
          v87 = v86 - 1;
          v85[824] = v87;
          if ( !v87 )
          {
            CurrentThread->PriorityFloorSummary ^= 1 << SchedulerAssistPriorityFloor;
          }
        }
        CurrentThread->SchedulerAssistPriorityFloor = v82;
      }
      v88 = CurrentThread->Priority;
      v89 = KiComputePriorityFloor((__int64)CurrentThread, v82);
      if ( v89 != v88 )
      {
        KiSetBasePriorityAndClearDecrement((__int64)CurrentThread, 0LL, 0);
        KiUpdateThreadPriority(0LL, v90, (__int64)CurrentThread, v89, 0);
      }
      BamQosLevelFromAssistPage = CurrentThread->BamQosLevelFromAssistPage;
      KiCheckAssistDataForBamQosLevelOverride((__int64)CurrentThread, &BamQosLevelFromAssistPage);
      if ( BamQosLevelFromAssistPage != (unsigned __int8)CurrentThread->ThreadFlags2 )
      {
        KiSetThreadQosLevelUnsafe((__int64)CurrentThread, BamQosLevelFromAssistPage);
      }
      if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x400000) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)CurrentThread->SchedulerAssist, 0xFFEFFFFF);
      }
      if ( v88 != v89 && (BYTE4(xmmword_140D1EAD0) & 0x20) != 0 )
      {
        EtwTraceXSchedulerPriorityUpdate((__int64)CurrentThread, v88, v82, v89, (char *)&v151);
      }
      p_CurrentRunTime = &CurrentThread->CurrentRunTime;
LABEL_219:
      CurrentThread->ThreadLock = 0LL;
      *(_QWORD *)(v8 + 16) = 0LL;
      _disable();
      *(_BYTE *)(v8 + 32) = 1;
      v105 = __rdtsc();
      v106 = v105 - *(_QWORD *)(v8 + 33152);
      CurrentThread->CycleTime += v106;
      v107 = *p_CurrentRunTime;
      v108 = v106 * *(unsigned int *)(v8 + 33208);
      *(_QWORD *)(v8 + 33152) = v105;
      Size = CurrentThread->Header.Size;
      v110 = (v108 >> 16) + v107;
      if ( v110 > 0xFFFFFFFF )
      {
        LODWORD(v110) = -1;
      }
      *p_CurrentRunTime = v110;
      if ( (Size & 0xBE) != 0 )
      {
        if ( Size < 0 )
        {
          v111 = *(_QWORD *)(v8 + 34480);
          v112 = ((unsigned __int64)CurrentThread->Process->PerProcessorCycleTimes >> 4) & 0x1FF;
          v113 = ((unsigned int)CurrentThread->Process->PerProcessorCycleTimes >> 13) & 0x3FFFF;
          _BitScanReverse(&v114, v113);
          v115 = 1 << v114;
          v116 = v114 - 2;
          v53 = v113 ^ v115;
          v145[2] = v116;
          v117 = *(_QWORD *)(*(_QWORD *)(v111 + 8 * v116) + 8 * v53 + 8);
          *(_QWORD *)(v117 + 8 * v112) += v106;
          Size &= ~0x80u;
        }
        if ( (Size & 0x10) != 0 )
        {
          *(_QWORD *)(v8 + 8LL * (unsigned __int8)CurrentThread->Tag + 33160) += v106;
          Size &= ~0x10u;
        }
        if ( (Size & 0x20) != 0 )
        {
          KiAccumulateCycleStats(v8, (__int64)CurrentThread, v106);
          Size &= ~0x20u;
        }
        if ( (Size & 0x40) != 0 )
        {
          v118 = CurrentThread->SchedulerAssist;
          if ( v118 )
          {
            v118[64] = 0;
          }
        }
        if ( KiHgsPlusEnabled )
        {
          LOBYTE(v53) = 1;
          KiUpdateThreadHgsFeedback(v8, CurrentThread, v106, v53);
        }
        v119 = *(_QWORD *)(v8 + 33200);
        if ( v119 )
        {
          if ( CurrentThread->SystemHeteroCpuPolicy )
          {
            ThreadFlags2 = (unsigned __int8)CurrentThread->ThreadFlags2;
            if ( ThreadFlags2 < 7 )
            {
              v121 = 0;
              ExpectedRunTime = *p_CurrentRunTime;
              if ( *p_CurrentRunTime <= CurrentThread->ExpectedRunTime )
              {
                ExpectedRunTime = CurrentThread->ExpectedRunTime;
              }
              LOBYTE(v121) = ExpectedRunTime >= KiDynamicHeteroCpuPolicyExpectedCycles;
              v123 = CurrentThread->HgsFeedbackClass + (unsigned int)KiHgsPlusConfiguration * (v121 + 2 * ThreadFlags2);
              *(_QWORD *)(v119 + 8 * v123) += v106;
            }
          }
        }
        if ( (Size & 0xBE) != 0 )
        {
          SchedulingGroup = CurrentThread->SchedulingGroup;
          if ( SchedulingGroup )
          {
            for ( j = (_QWORD *)((char *)&SchedulingGroup->Policy + *(unsigned int *)(v8 + 216)); j; j = (_QWORD *)j[51] )
            {
              *j += v106;
            }
          }
          if ( (CurrentThread->Header.Size & 8) != 0
            && (CurrentThread->Affinity->Bitmap[*(unsigned __int16 *)(*(_QWORD *)(v8 + 192) + 136LL)] & *(_QWORD *)(*(_QWORD *)(v8 + 192) + 128LL)) != *(_QWORD *)(*(_QWORD *)(v8 + 192) + 128LL) )
          {
            *(_QWORD *)(v8 + 33192) += v106;
          }
          if ( CurrentThread->WaitBlock[0].SparePtr )
          {
            KiEndCounterAccumulation((__int64)CurrentThread);
          }
        }
      }
      v126 = KeGetCurrentPrcb();
      v127 = (signed __int32 *)v126->SchedulerAssist;
      if ( v127 )
      {
        _m_prefetchw(v127);
        v128 = *v127;
        do
        {
          v129 = v128;
          v128 = _InterlockedCompareExchange(v127, v128 & 0xFFDFFFFF, v128);
        }
        while ( v129 != v128 );
        if ( (v128 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick(v126);
        }
      }
      _enable();
      *(_QWORD *)(v8 + 8) = v52;
      if ( *(_BYTE *)(v52 + 388) == 1 )
      {
        *(_DWORD *)(v52 + 132) = *(_DWORD *)(v52 + 132) - *(_DWORD *)(v52 + 436) + SharedUserData.TickCount.LowPart;
      }
      LOBYTE(CurrentIrql) = v152;
      *(_BYTE *)(v52 + 388) = 2;
      CurrentThread->WaitIrql = CurrentIrql;
      CurrentThread->WaitReason = 33;
      KiQueueReadyThread((struct _KPRCB *)v8, (__int64 *)&v136, (ULONG_PTR)CurrentThread);
      LOBYTE(v130) = 1;
      KiSwapContext(CurrentThread, v52, v130);
      goto LABEL_256;
    }
    v92 = KeGetCurrentPrcb();
    if ( Priority > CurrentThread->Priority )
    {
      if ( CurrentThread->AbWaitEntryCount )
      {
        p_PropagateBoostsEntry = &CurrentThread->PropagateBoostsEntry;
        if ( CurrentThread->PropagateBoostsEntry.Next == (struct _SINGLE_LIST_ENTRY *)1 )
        {
          p_AbPropagateBoostsList = &v92->AbPropagateBoostsList;
          if ( v92 != (struct _KPRCB *)-35704LL )
          {
            p_PropagateBoostsEntry->Next = p_AbPropagateBoostsList->Next;
            p_AbPropagateBoostsList->Next = p_PropagateBoostsEntry;
            _InterlockedIncrement16(&CurrentThread->KeReferenceCount);
            KiAbQueueAutoBoostDpc((__int64)v92);
          }
        }
      }
    }
    v95 = CurrentThread->CurrentRunTime;
    p_CurrentRunTime = &CurrentThread->CurrentRunTime;
    v96 = CurrentThread->ExpectedRunTime;
    v97 = 0;
    CurrentThread->Priority = Priority;
    if ( v95 <= v96 )
    {
      v95 = v96;
    }
    LOBYTE(v97) = v95 >= KiDynamicHeteroCpuPolicyExpectedCycles;
    if ( !KeHeteroSystem )
    {
      v98 = 0;
      goto LABEL_215;
    }
    if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x400000) != 0 )
    {
      v98 = (unsigned __int8)CurrentThread->ThreadFlags2;
      goto LABEL_215;
    }
    Object = CurrentThread[1].WaitBlock[1].Object;
    if ( Object )
    {
      v100 = CurrentThread->ThreadFlags2;
      v101 = Object[128];
      if ( (unsigned __int8)v101 == (unsigned __int8)v100
        || (unsigned __int8)v101 != 3
        && (unsigned __int8)v100 != 3
        && (unsigned __int8)v101 >= (unsigned int)(unsigned __int8)v100 )
      {
        LOBYTE(v101) = CurrentThread->ThreadFlags2;
      }
      v98 = (unsigned __int8)v101;
      goto LABEL_215;
    }
    if ( CurrentThread->Tag == 1 )
    {
      v98 = 3;
      goto LABEL_215;
    }
    if ( CurrentThread->Tag == 2 )
    {
      v98 = 4;
      goto LABEL_215;
    }
    v53 = 0x140000000uLL;
    v98 = KiThreadPolicyToQosMappingTable[((unsigned int)CurrentThread->ThreadFlags3 >> 8) & 7];
    if ( v98 != 7 )
    {
      goto LABEL_215;
    }
    Process = CurrentThread->Process;
    v103 = (*(_DWORD *)&Process->0 >> 7) & 0xF;
    if ( (KiDynamicHeteroCpuPolicyMask & 4) != 0 )
    {
      if ( (_DWORD)v103 != 3 )
      {
        if ( (_DWORD)v103 != 8 )
        {
          if ( !v97 && KeHeteroSystemQos && (KiDynamicHeteroCpuPolicyMask & 8) != 0 )
          {
            v98 = 2;
            goto LABEL_215;
          }
          goto LABEL_203;
        }
LABEL_206:
        v98 = KiProcessPolicyToQosMappingTable[v103];
        if ( v98 == 7 )
        {
          v104 = CurrentThread->Priority;
          if ( CurrentThread->Priority < 15 )
          {
            if ( (KiDynamicHeteroCpuPolicyMask & 2) != 0 )
            {
              if ( v104 >= KiDynamicHeteroCpuPolicyImportantPriority )
              {
                v98 = 0;
                goto LABEL_215;
              }
              if ( (CurrentThread->MiscFlags & 0x400) != 0 )
              {
                v98 = 0;
                if ( (char)v104 >= 8 )
                {
                  goto LABEL_215;
                }
              }
            }
            v98 = 6;
            goto LABEL_215;
          }
          v98 = 0;
        }
LABEL_215:
        if ( v98 != (unsigned __int8)CurrentThread->ThreadFlags2 )
        {
          KiSetThreadQosLevelUnsafe((__int64)CurrentThread, v98);
        }
        if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x400000) != 0 )
        {
          KiSetSchedulerAssistPriority(
            (volatile signed __int32 *)CurrentThread->SchedulerAssist,
            CurrentThread->Priority,
            1);
        }
        goto LABEL_219;
      }
    }
    else if ( (_DWORD)v103 == 8 )
    {
      goto LABEL_206;
    }
LABEL_203:
    if ( (KiDynamicHeteroCpuPolicyMask & 1) != 0 && LOBYTE(Process[1].IdealProcessor[31]) == 2 )
    {
      v98 = 0;
      goto LABEL_215;
    }
    goto LABEL_206;
  }
  KiReleasePrcbLocksForIsolationUnit((__int64 *)&v136);
  LOBYTE(CurrentIrql) = v152;
  CurrentThread->ThreadLock = 0LL;
  v2 = 1073741860;
LABEL_256:
  if ( (_DWORD)KiIrqlFlags )
  {
    v131 = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v131 <= 0xFu && (unsigned __int8)CurrentIrql <= 0xFu && v131 >= 2u )
    {
      v132 = KeGetCurrentPrcb();
      v133 = v132->SchedulerAssist;
      v134 = ~(unsigned __int16)(-1LL << ((unsigned __int8)CurrentIrql + 1));
      v60 = (v134 & v133[5]) == 0;
      v133[5] &= v134;
      if ( v60 )
      {
        KiRemoveSystemWorkPriorityKick(v132);
      }
    }
  }
  __writecr8((unsigned __int8)CurrentIrql);
  return v2;
}
