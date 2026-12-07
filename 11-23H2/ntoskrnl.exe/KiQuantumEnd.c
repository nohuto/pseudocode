/*
 * XREFs of KiQuantumEnd
 * Callers:
 *     KiDispatchInterrupt
 *     KiIdleLoop
 * Callees:
 *     __security_check_cookie
 *     EtwTraceAntiStarvationBoost
 *     KeIsUserVaAccessAllowed
 *     KeUpdatePendingQosRequest
 *     KeYieldProcessorEx
 *     KiAbProcessContextSwitch
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAcquireThreadStateLockForWrite
 *     KiAdjustRescheduleContextEntryForThreadRemoval
 *     KiCheckPreferredHeteroProcessor
 *     KiCommitRescheduleContext
 *     KiCompleteRescheduleContext
 *     KiComputeNewPriority
 *     KiDeferredReadySingleThread
 *     KiEndThreadCycleAccumulation
 *     KiFindRescheduleContextEntryForPrcb
 *     KiFlushSoftwareInterruptBatch
 *     KiGroupSchedulingQuantumEnd
 *     KiInsertDeferredReadyList
 *     KiQueueReadyThread
 *     KiReadGuestSchedulerAssistPriority
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiReleaseThreadStateLock
 *     KiRemoveSystemWorkPriorityKick
 *     KiRemoveThreadFromReadyQueue
 *     KiRemoveThreadFromSharedReadyQueue
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiSetPriorityBoost
 *     KiShouldScanSharedReadyQueue
 *     KiStartRescheduleContext
 *     KiSwapContext
 *     KiTryScheduleNextForegroundBoost
 *     KiUpdateThreadPriority
 *     KiUpdateVPBackingThreadPriority
 *     KzHeteroRefreshWorkloadProperties
 *     KzReleaseAdditionalPrcbLocks
 *     memset
 *     PoSetProcessorQoS
 */

void KiQuantumEnd()
{
  struct _KPRCB *CurrentPrcb; // r14
  ULONG_PTR CurrentThread; // rsi
  unsigned __int64 v2; // rdi
  int v3; // ebx
  char v4; // bl
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rdx
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  _WORD *v12; // rcx
  __int64 v13; // rcx
  char v14; // al
  __int64 v15; // rcx
  char v16; // bl
  unsigned int LowPart; // edi
  bool v18; // sf
  int v19; // eax
  __int64 SharedReadyQueue; // r13
  char v21; // r14
  __int64 v22; // r15
  int v23; // ebp
  char v24; // al
  int v25; // edx
  unsigned int v26; // ebp
  int v27; // r12d
  unsigned int v28; // r8d
  unsigned int v29; // eax
  _QWORD **v30; // rsi
  char v31; // r15
  _QWORD *v32; // rdi
  __int64 v33; // rbx
  bool v34; // cl
  bool v35; // zf
  int GuestSchedulerAssistPriority; // eax
  _QWORD *v37; // r12
  struct _KPRCB *v38; // r13
  __int64 v39; // rbx
  _QWORD *v40; // rdi
  unsigned __int64 v41; // r14
  char v42; // bp
  int v43; // esi
  char v44; // bl
  __int64 v45; // r9
  unsigned int ReadySummary; // ebp
  int v47; // ebp
  _LIST_ENTRY *DispatcherReadyListHead; // r12
  unsigned int QueueIndex; // r15d
  unsigned int v50; // r11d
  unsigned int v51; // ebp
  unsigned int v52; // eax
  int v53; // ebp
  char v54; // r13
  __int64 v55; // r15
  unsigned int v56; // r13d
  _LIST_ENTRY *v57; // r14
  int v58; // r12d
  _LIST_ENTRY *Flink; // rdi
  __int64 p_Blink; // rbx
  bool v61; // cl
  __int64 v62; // rsi
  int v63; // eax
  _QWORD *v64; // r12
  struct _KPRCB *v65; // r13
  __int64 v66; // rbx
  _QWORD *v67; // rdi
  unsigned __int64 v68; // r15
  char v69; // bp
  int v70; // esi
  char v71; // bl
  int v72; // eax
  unsigned int v73; // r13d
  ULONG_PTR v74; // rbp
  __int64 *RescheduleContextEntryForPrcb; // rax
  __int64 v76; // rdx
  __int64 *v77; // r11
  char v78; // r10
  __int64 v79; // rdx
  __int64 v80; // r10
  __int64 *v81; // rcx
  char v82; // dl
  __int64 *v83; // r10
  unsigned __int8 v84; // r8
  __int64 i; // rdx
  __int64 *v86; // rax
  char v87; // al
  _QWORD **v88; // rbx
  char v89; // r11
  __int64 p_DeferredDispatchInterrupts; // rsi
  char v91; // di
  __int64 v92; // rax
  int v93; // esi
  unsigned __int64 v94; // rbx
  __int64 v95; // r10
  __int64 v96; // rdx
  __int64 NextThread; // rbx
  struct _KPRCB *v98; // r8
  signed __int32 *SchedulerAssist; // rdx
  signed __int32 v100; // eax
  signed __int32 v101; // ett
  char IsUserVaAccessAllowed; // di
  unsigned int v103; // r8d
  unsigned __int64 v104; // r9
  unsigned __int64 *v105; // r8
  int v106; // edx
  __int16 v107; // bx
  volatile signed __int32 *v108; // rcx
  bool v109; // bl
  int v110; // edx
  int v111; // edi
  unsigned int PrcbFlags; // eax
  struct _KPRCB *v113; // rcx
  signed __int32 *v114; // r8
  signed __int32 v115; // eax
  signed __int32 v116; // ett
  char v117; // [rsp+30h] [rbp-238h]
  unsigned __int64 v118; // [rsp+38h] [rbp-230h] BYREF
  int v119; // [rsp+40h] [rbp-228h]
  int v120; // [rsp+44h] [rbp-224h]
  int v121; // [rsp+48h] [rbp-220h]
  int v122; // [rsp+4Ch] [rbp-21Ch]
  int v123; // [rsp+50h] [rbp-218h]
  int v124; // [rsp+54h] [rbp-214h]
  int v125; // [rsp+58h] [rbp-210h]
  _QWORD *v126; // [rsp+60h] [rbp-208h] BYREF
  struct _KPRCB *v127; // [rsp+68h] [rbp-200h]
  ULONG_PTR v128; // [rsp+70h] [rbp-1F8h]
  int v129; // [rsp+78h] [rbp-1F0h] BYREF
  _DWORD v130[2]; // [rsp+7Ch] [rbp-1ECh] BYREF
  _DWORD v131[2]; // [rsp+84h] [rbp-1E4h] BYREF
  int v132; // [rsp+8Ch] [rbp-1DCh] BYREF
  _QWORD *v133; // [rsp+90h] [rbp-1D8h] BYREF
  _QWORD *v134; // [rsp+98h] [rbp-1D0h] BYREF
  _QWORD *v135; // [rsp+A0h] [rbp-1C8h] BYREF
  _QWORD *v136; // [rsp+A8h] [rbp-1C0h] BYREF
  _LIST_ENTRY *v137; // [rsp+B0h] [rbp-1B8h]
  __int64 v138; // [rsp+B8h] [rbp-1B0h] BYREF
  volatile signed __int64 *v139; // [rsp+C0h] [rbp-1A8h] BYREF
  __int64 v140; // [rsp+C8h] [rbp-1A0h] BYREF
  unsigned __int64 v141; // [rsp+D0h] [rbp-198h] BYREF
  unsigned __int64 v142; // [rsp+D8h] [rbp-190h] BYREF
  _DWORD v143[84]; // [rsp+E0h] [rbp-188h] BYREF
  int v144; // [rsp+260h] [rbp-8h]

  v126 = 0LL;
  memset(v143, 0, sizeof(v143));
  CurrentPrcb = KeGetCurrentPrcb();
  v117 = 0;
  v127 = CurrentPrcb;
  v118 = 0LL;
  CurrentThread = (ULONG_PTR)CurrentPrcb->CurrentThread;
  v128 = CurrentThread;
  if ( (_KTHREAD *)CurrentThread != CurrentPrcb->IdleThread )
  {
    v2 = *(_QWORD *)(CurrentThread + 72);
    if ( v2 >= *(_QWORD *)(CurrentThread + 32) || KeHeteroSystem || *(_BYTE *)(CurrentThread + 125) )
    {
      v129 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(CurrentThread + 64), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v129);
        }
        while ( *(_QWORD *)(CurrentThread + 64) );
      }
      if ( v2 >= *(_QWORD *)(CurrentThread + 32) )
      {
        if ( (*(_DWORD *)(CurrentThread + 120) & 0x100) != 0 && *(char *)(CurrentThread + 195) >= 16 )
        {
          v3 = 127;
        }
        else
        {
          v4 = KiComputeNewPriority(CurrentThread, 1, 1);
          KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 0, (__int64 *)&v118);
          v6 = 0LL;
          if ( !CurrentPrcb->NextThread )
          {
            v6 = (__int64)CurrentPrcb;
          }
          if ( !KiUpdateVPBackingThreadPriority(CurrentThread, v6, v5, 0) )
          {
            KiUpdateThreadPriority((__int64)CurrentPrcb, v7, CurrentThread, v4, CurrentPrcb->NextThread == 0LL);
          }
          KiReleasePrcbLocksForIsolationUnit((__int64 *)&v118);
          v3 = *(unsigned __int8 *)(CurrentThread + 651);
          v117 = 1;
          KiTryScheduleNextForegroundBoost(CurrentThread);
        }
        v8 = KiCyclesPerClockQuantum * v3;
        if ( (*(_DWORD *)(CurrentThread + 120) & 0x20) != 0 )
        {
          _interlockedbittestandreset((volatile signed __int32 *)(CurrentThread + 120), 5u);
        }
        *(_QWORD *)(CurrentThread + 32) = v2 + v8;
        if ( CurrentPrcb->GroupSetMember != CurrentPrcb->CoreProcessorSet
          && !_bittestandreset((signed __int32 *)(CurrentThread + 116), 7u)
          && (CurrentPrcb->CoreProcessorSet & (CurrentPrcb->GroupSetMember | CurrentPrcb->SchedulerSubNode->IdleCpuSet)) != CurrentPrcb->CoreProcessorSet )
        {
          v9 = *(_QWORD *)(KiProcessorBlock[*(unsigned int *)(CurrentThread + 588)] + 192);
          v10 = *(_QWORD *)(v9 + 24) & *(_QWORD *)(v9 + 80);
          v11 = *(unsigned __int16 *)(v9 + 136);
          v12 = *(_WORD **)(CurrentThread + 576);
          v13 = (unsigned __int16)v11 >= *v12 ? 0LL : *(_QWORD *)&v12[4 * v11 + 4];
          if ( (v13 & v10) != 0 )
          {
            *(_DWORD *)(CurrentThread + 116) |= 0x80u;
            _interlockedbittestandset((volatile signed __int32 *)(CurrentThread + 120), 0xCu);
          }
        }
      }
      v138 = 0LL;
      v139 = 0LL;
      v140 = 0LL;
      if ( KeHeteroSystem )
      {
        v14 = KiAcquireThreadStateLockForWrite(CurrentThread, &v138, &v140, (volatile signed __int32 **)&v139);
        KzHeteroRefreshWorkloadProperties(CurrentThread, v14, v138);
        KiReleaseThreadStateLock(v15, v138, &v140, v139);
      }
      if ( KiCheckPreferredHeteroProcessor(CurrentThread, (__int64)CurrentPrcb, 1) )
      {
        _interlockedbittestandset((volatile signed __int32 *)(CurrentThread + 120), 0xCu);
      }
      *(_QWORD *)(CurrentThread + 64) = 0LL;
    }
  }
  v16 = 0;
  v121 = 10;
  LowPart = SharedUserData.TickCount.LowPart;
  v18 = (signed int)(CurrentPrcb->ReadyScanTick - SharedUserData.TickCount.LowPart) < 0;
  v123 = SharedUserData.TickCount.LowPart;
  v120 = 16;
  if ( !v18 )
  {
    goto LABEL_84;
  }
  v16 = 1;
  LOBYTE(v19) = KiShouldScanSharedReadyQueue((__int64)CurrentPrcb);
  if ( !v19 )
  {
    goto LABEL_84;
  }
  SharedReadyQueue = (__int64)CurrentPrcb->SharedReadyQueue;
  v137 = (_LIST_ENTRY *)SharedReadyQueue;
  if ( (*(_DWORD *)(SharedReadyQueue + 8) & 0x7FFE) == 0 )
  {
    goto LABEL_84;
  }
  v21 = *(_BYTE *)(SharedReadyQueue + 658);
  v22 = SharedReadyQueue + 16;
  v133 = 0LL;
  v130[0] = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)SharedReadyQueue, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(v130);
    }
    while ( *(_QWORD *)SharedReadyQueue );
  }
  v23 = *(_DWORD *)(SharedReadyQueue + 8) & 0x7FFE;
  if ( !v23 )
  {
    _InterlockedAnd64((volatile signed __int64 *)SharedReadyQueue, 0LL);
    v24 = 1;
    goto LABEL_83;
  }
  v25 = 10;
  v119 = 10;
  v26 = __ROR4__(v23, v21);
  v27 = 16;
  v124 = KiLockQuantumTarget;
  v28 = SharedUserData.TickCount.LowPart;
  do
  {
    _BitScanForward(&v29, v26);
    v26 ^= 1 << v29;
    v130[1] = v29;
    v30 = (_QWORD **)(v22 + 16LL * (((_BYTE)v29 + v21) & 0x1F));
    v122 = ((_BYTE)v29 + v21) & 0x1F;
    v31 = (v29 + v21) & 0x1F;
    v32 = *v30;
    do
    {
      v33 = (__int64)(v32 - 27);
      v34 = 0;
      v35 = (*(_DWORD *)(v32 - 12) & 0x400000) == 0;
      v32 = (_QWORD *)*v32;
      if ( !v35 )
      {
        GuestSchedulerAssistPriority = KiReadGuestSchedulerAssistPriority(v33, 0LL);
        v25 = v119;
        v28 = SharedUserData.TickCount.LowPart;
        v34 = GuestSchedulerAssistPriority != *(_DWORD *)(v33 + 1024);
      }
      if ( (int)(v28 - *(_DWORD *)(v33 + 436) - 300) > 0 )
      {
        KiRemoveThreadFromSharedReadyQueue(SharedReadyQueue, v33, v31);
        KiInsertDeferredReadyList((__int64)&v133, v33);
        v25 = --v119;
LABEL_50:
        v28 = SharedUserData.TickCount.LowPart;
        goto LABEL_51;
      }
      if ( v34 )
      {
        KiRemoveThreadFromSharedReadyQueue(SharedReadyQueue, v33, v31);
        KiInsertDeferredReadyList((__int64)&v133, v33);
        v25 = v119;
        goto LABEL_50;
      }
LABEL_51:
      --v27;
    }
    while ( v32 != v30 && v25 && v27 );
    v125 = v27;
    v22 = SharedReadyQueue + 16;
  }
  while ( v26 && v25 && v27 );
  _InterlockedAnd64((volatile signed __int64 *)SharedReadyQueue, 0LL);
  v37 = v133;
  if ( v133 )
  {
    v38 = v127;
    do
    {
      v39 = (__int64)(v37 - 27);
      v40 = v37;
      v41 = *(v37 - 18);
      v42 = 0;
      v37 = (_QWORD *)*v37;
      v131[0] = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v39 + 64), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(v131);
        }
        while ( *(_QWORD *)(v39 + 64) );
      }
      v43 = *(char *)(v39 + 195);
      if ( (signed int)(SharedUserData.TickCount.LowPart - *(_DWORD *)(v39 + 436) - 300) > 0 && v43 < 15 )
      {
        v42 = 1;
        KiSetPriorityBoost(0LL, v39, 15, v41, v124);
      }
      *(_QWORD *)(v39 + 64) = 0LL;
      if ( v42 && (BYTE8(PerfGlobalGroupMask[0]) & 1) != 0 )
      {
        EtwTraceAntiStarvationBoost(v39, v43);
      }
      *v40 = 0LL;
      v44 = 0;
      v134 = 0LL;
      do
      {
        KiDeferredReadySingleThread(v38, (__int64)(v40 - 27), (__int64)&v134);
        v40 = v134;
        ++v44;
        if ( v134 )
        {
          v134 = (_QWORD *)*v134;
        }
        if ( (v44 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch((__int64)&v38->DeferredDispatchInterrupts);
        }
      }
      while ( v40 );
      KiFlushSoftwareInterruptBatch((__int64)&v38->DeferredDispatchInterrupts);
    }
    while ( v37 );
    SharedReadyQueue = (__int64)v137;
  }
  if ( v125 && v119 )
  {
    v24 = 1;
    v16 = 1;
  }
  else
  {
    v24 = 1;
    v16 = 1;
    if ( (unsigned int)(v122 + 1) <= 0xE )
    {
      v24 = v122 + 1;
    }
  }
  LowPart = v123;
  CurrentThread = v128;
LABEL_83:
  CurrentPrcb = v127;
  *(_BYTE *)(SharedReadyQueue + 658) = v24;
LABEL_84:
  if ( KiGroupSchedulingEnabled )
  {
    KiGroupSchedulingQuantumEnd(CurrentPrcb, (__int64 *)&v118, (_QWORD *)CurrentThread, v117);
  }
  else
  {
    KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 0, (__int64 *)&v118);
  }
  if ( !v16 )
  {
    goto LABEL_131;
  }
  ReadySummary = CurrentPrcb->ReadySummary;
  CurrentPrcb->ReadyScanTick = LowPart + 75;
  v47 = ReadySummary & 0x7FFE;
  if ( !v47 )
  {
    goto LABEL_131;
  }
  DispatcherReadyListHead = CurrentPrcb->DispatcherReadyListHead;
  QueueIndex = CurrentPrcb->QueueIndex;
  v123 = KiLockQuantumTarget;
  v124 = QueueIndex;
  v137 = CurrentPrcb->DispatcherReadyListHead;
  v135 = 0LL;
  v50 = SharedUserData.TickCount.LowPart;
  v51 = __ROR4__(v47, QueueIndex);
  while ( 2 )
  {
    _BitScanForward(&v52, v51);
    v131[1] = v52;
    v125 = v51 ^ (1 << v52);
    v53 = v121;
    v54 = v52 + QueueIndex;
    v55 = (__int64)v127;
    v56 = v54 & 0x1F;
    v57 = &DispatcherReadyListHead[v56];
    v122 = v56;
    v58 = v120;
    Flink = v57->Flink;
    while ( 2 )
    {
      p_Blink = (__int64)&Flink[-14].Blink;
      v61 = 0;
      v35 = ((__int64)Flink[-6].Flink & 0x400000) == 0;
      v62 = (__int64)Flink;
      Flink = Flink->Flink;
      if ( !v35 )
      {
        v63 = KiReadGuestSchedulerAssistPriority(p_Blink, 0LL);
        v50 = SharedUserData.TickCount.LowPart;
        v61 = v63 != *(_DWORD *)(p_Blink + 1024);
      }
      if ( (int)(v50 - *(_DWORD *)(p_Blink + 436) - 300) > 0 )
      {
        KiRemoveThreadFromReadyQueue(v55, v62, v56);
        KiInsertDeferredReadyList((__int64)&v135, p_Blink);
        --v53;
        goto LABEL_97;
      }
      if ( v61 )
      {
        KiRemoveThreadFromReadyQueue(v55, v62, v56);
        KiInsertDeferredReadyList((__int64)&v135, p_Blink);
LABEL_97:
        v50 = SharedUserData.TickCount.LowPart;
      }
      --v58;
      if ( Flink != v57 && v53 && v58 )
      {
        continue;
      }
      break;
    }
    LOBYTE(QueueIndex) = v124;
    v121 = v53;
    v51 = v125;
    v120 = v58;
    DispatcherReadyListHead = v137;
    if ( v125 && v121 && v120 )
    {
      continue;
    }
    break;
  }
  v64 = v135;
  if ( v135 )
  {
    KiReleasePrcbLocksForIsolationUnit((__int64 *)&v118);
    v65 = v127;
    do
    {
      v66 = (__int64)(v64 - 27);
      v67 = v64;
      v68 = *(v64 - 18);
      v69 = 0;
      v64 = (_QWORD *)*v64;
      v132 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v66 + 64), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v132);
        }
        while ( *(_QWORD *)(v66 + 64) );
      }
      v70 = *(char *)(v66 + 195);
      if ( (signed int)(SharedUserData.TickCount.LowPart - *(_DWORD *)(v66 + 436) - 300) > 0 && v70 < 15 )
      {
        v69 = 1;
        KiSetPriorityBoost(0LL, v66, 15, v68, v123);
      }
      *(_QWORD *)(v66 + 64) = 0LL;
      if ( v69 && (BYTE8(PerfGlobalGroupMask[0]) & 1) != 0 )
      {
        EtwTraceAntiStarvationBoost(v66, v70);
      }
      *v67 = 0LL;
      v71 = 0;
      v136 = 0LL;
      do
      {
        KiDeferredReadySingleThread(v65, (__int64)(v67 - 27), (__int64)&v136);
        v67 = v136;
        ++v71;
        if ( v136 )
        {
          v136 = (_QWORD *)*v136;
        }
        if ( (v71 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch((__int64)&v65->DeferredDispatchInterrupts);
        }
      }
      while ( v67 );
      KiFlushSoftwareInterruptBatch((__int64)&v65->DeferredDispatchInterrupts);
    }
    while ( v64 );
    CurrentPrcb = v65;
    KiAcquirePrcbLocksForIsolationUnit((__int64)v65, 0, (__int64 *)&v118);
    v56 = v122;
  }
  else
  {
    CurrentPrcb = v127;
  }
  if ( v120 && v121 )
  {
    v72 = 1;
  }
  else
  {
    v73 = v56 + 1;
    v72 = 1;
    if ( v73 <= 0xE )
    {
      v72 = v73;
    }
  }
  CurrentPrcb->QueueIndex = v72;
LABEL_131:
  v74 = v128;
  if ( !CurrentPrcb->NextThread && (v117 || (*(_DWORD *)(v128 + 120) & 0x1000) != 0) )
  {
    KiStartRescheduleContext((__int64)v143, (__int64 *)&v118, 0LL);
    RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(v143, (__int64)CurrentPrcb);
    if ( (*(_DWORD *)(v74 + 120) & 0x1000) != 0 )
    {
      KiAdjustRescheduleContextEntryForThreadRemoval(RescheduleContextEntryForPrcb, v76, 0, 1);
      if ( (v78 & 2) != 0 )
      {
        v79 = LOBYTE(v143[0]);
        v80 = 0LL;
        if ( LOBYTE(v143[0]) )
        {
          do
          {
            v81 = (__int64 *)&v143[10 * v80 + 4];
            if ( v81 != v77 )
            {
              KiAdjustRescheduleContextEntryForThreadRemoval(v81, v79, 0, 1);
              v79 = LOBYTE(v143[0]);
            }
            v80 = (unsigned int)(v80 + 1);
          }
          while ( (unsigned int)v80 < (unsigned __int8)v79 );
        }
        v143[1] = 0;
      }
    }
    else
    {
      v82 = *((_BYTE *)RescheduleContextEntryForPrcb + 32);
      v83 = RescheduleContextEntryForPrcb;
      *((_BYTE *)RescheduleContextEntryForPrcb + 34) |= 2u;
      *((_BYTE *)RescheduleContextEntryForPrcb + 32) = v82 | 8;
      if ( (v82 & 2) != 0 )
      {
        v84 = v143[0];
        for ( i = 0LL; (unsigned int)i < v84; i = (unsigned int)(i + 1) )
        {
          v86 = (__int64 *)&v143[10 * i + 4];
          if ( v86 != v83 )
          {
            *((_BYTE *)v86 + 32) |= 8u;
            *((_BYTE *)v86 + 34) |= 2u;
            v84 = v143[0];
          }
        }
      }
    }
    KiSearchForNewThreadsForRescheduleContext((unsigned __int8 *)v143, (__int64)&v126);
    v87 = KiCommitRescheduleContext((unsigned __int8 *)v143, CurrentPrcb, 0, &v126);
    v88 = (_QWORD **)v126;
    if ( v87 || v126 )
    {
      KiReleasePrcbLocksForIsolationUnit((__int64 *)&v118);
      if ( v89 )
      {
        KiCompleteRescheduleContext(v143, (__int64)CurrentPrcb);
        p_DeferredDispatchInterrupts = (__int64)&CurrentPrcb->DeferredDispatchInterrupts;
        KiFlushSoftwareInterruptBatch((__int64)&CurrentPrcb->DeferredDispatchInterrupts);
      }
      else
      {
        p_DeferredDispatchInterrupts = (__int64)&CurrentPrcb->DeferredDispatchInterrupts;
      }
      if ( v88 )
      {
        v91 = 0;
        v126 = *v88;
        do
        {
          KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v88 - 27), (__int64)&v126);
          v88 = (_QWORD **)v126;
          ++v91;
          if ( v126 )
          {
            v126 = (_QWORD *)*v126;
          }
          if ( (v91 & 0xF) == 0 )
          {
            KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
          }
        }
        while ( v88 );
        KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
      }
      KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 0, (__int64 *)&v118);
    }
  }
  v92 = v118;
  v93 = 0;
  v94 = v118 & 0xFFFFFFFFFFFFFFFEuLL;
  v95 = 0LL;
  v141 = v118 & 0xFFFFFFFFFFFFFFFEuLL;
  v96 = 0LL;
  if ( (v118 & 1) != 0 )
  {
    if ( (v118 & 1) == 1 )
    {
      v95 = *(_QWORD *)(v94 + 34904) + 8LL;
      v96 = **(unsigned __int8 **)(v94 + 34904);
    }
    KzReleaseAdditionalPrcbLocks(v95, v96, (__int64 *)&v141, 1);
    v92 = v94;
    v118 = v94;
  }
  NextThread = (__int64)CurrentPrcb->NextThread;
  if ( NextThread )
  {
    if ( v117 )
    {
      *(_BYTE *)(v74 + 565) = 0;
    }
    if ( (_KTHREAD *)v74 != CurrentPrcb->IdleThread )
    {
      CurrentPrcb->NextThread = 0LL;
      _disable();
      LOBYTE(v45) = 1;
      KiEndThreadCycleAccumulation((__int64)CurrentPrcb, v74, 0LL, v45);
      v98 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v98->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v100 = *SchedulerAssist;
        do
        {
          v101 = v100;
          v100 = _InterlockedCompareExchange(SchedulerAssist, v100 & 0xFFDFFFFF, v100);
        }
        while ( v101 != v100 );
        if ( (v100 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v98);
        }
      }
      _enable();
      CurrentPrcb->CurrentThread = (_KTHREAD *)NextThread;
      if ( *(_BYTE *)(NextThread + 388) == 1 )
      {
        *(_DWORD *)(NextThread + 132) = *(_DWORD *)(NextThread + 132)
                                      - *(_DWORD *)(NextThread + 436)
                                      + SharedUserData.TickCount.LowPart;
      }
      *(_BYTE *)(NextThread + 388) = 2;
      *(_BYTE *)(v74 + 643) = 30;
      KiQueueReadyThread(CurrentPrcb, (__int64 *)&v118, v74);
      KiAbProcessContextSwitch(v74, 1);
      IsUserVaAccessAllowed = KeIsUserVaAccessAllowed(0LL);
      if ( KeSmapEnabled )
      {
        __asm { stac }
      }
      LOBYTE(v103) = 1;
      KiSwapContext(v74, NextThread, v103);
      if ( !IsUserVaAccessAllowed && KeSmapEnabled )
      {
        __asm { clac }
      }
      return;
    }
  }
  v104 = v92 & 0xFFFFFFFFFFFFFFFEuLL;
  v142 = v92 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v92 & 1) != 0 )
  {
    v105 = (unsigned __int64 *)(*(_QWORD *)(v104 + 34904) + 8LL);
    v106 = **(unsigned __int8 **)(v104 + 34904);
    if ( **(_BYTE **)(v104 + 34904) )
    {
      goto LABEL_184;
    }
  }
  else
  {
    v105 = &v142;
    v106 = 1;
    do
    {
LABEL_184:
      _InterlockedAnd64((volatile signed __int64 *)(v105[--v106] + 48), 0LL);
    }
    while ( v106 );
  }
  if ( (_KTHREAD *)v74 != CurrentPrcb->IdleThread && KeHeteroSystemQos )
  {
    v107 = v144;
    _disable();
    v108 = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
    if ( v108 )
    {
      _InterlockedOr(v108, 0x200000u);
    }
    v109 = (v107 & 0x200) != 0;
    v110 = (unsigned __int8)*(_DWORD *)(v74 + 512);
    if ( v110 != (unsigned __int8)CurrentPrcb->PrcbFlags.PrcbFlags )
    {
      v111 = CurrentPrcb->PrcbFlags.PrcbFlags & 0x300;
      if ( PoSetProcessorQoS((__int64)CurrentPrcb, v110, (__int64)v105, v104) )
      {
        CurrentPrcb->PrcbFlags.PrcbFlags &= 0xFFFFFCFF;
        PrcbFlags = CurrentPrcb->PrcbFlags.PrcbFlags;
      }
      else
      {
        PrcbFlags = CurrentPrcb->PrcbFlags.PrcbFlags & 0xFFFFFCFF | 0x100;
        CurrentPrcb->PrcbFlags.PrcbFlags = PrcbFlags;
      }
      LOBYTE(v93) = v111 != 0;
      if ( v93 != ((PrcbFlags & 0x300) != 0) )
      {
        KeUpdatePendingQosRequest((__int64)CurrentPrcb);
      }
    }
    if ( v109 )
    {
      v113 = KeGetCurrentPrcb();
      v114 = (signed __int32 *)v113->SchedulerAssist;
      if ( v114 )
      {
        _m_prefetchw(v114);
        v115 = *v114;
        do
        {
          v116 = v115;
          v115 = _InterlockedCompareExchange(v114, v115 & 0xFFDFFFFF, v115);
        }
        while ( v116 != v115 );
        if ( (v115 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v113);
        }
      }
      _enable();
    }
  }
}
