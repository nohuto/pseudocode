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
  struct _KTHREAD *v33; // rbx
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
  unsigned int ReadySummary; // ebp
  int v46; // ebp
  _LIST_ENTRY *DispatcherReadyListHead; // r12
  unsigned int QueueIndex; // r15d
  unsigned int v49; // r11d
  unsigned int v50; // ebp
  unsigned int v51; // eax
  int v52; // ebp
  char v53; // r13
  __int64 v54; // r15
  unsigned int v55; // r13d
  _LIST_ENTRY *v56; // r14
  int v57; // r12d
  _LIST_ENTRY *Flink; // rdi
  struct _KTHREAD *p_Blink; // rbx
  bool v60; // cl
  __int64 v61; // rsi
  int v62; // eax
  _QWORD *v63; // r12
  struct _KPRCB *v64; // r13
  __int64 v65; // rbx
  _QWORD *v66; // rdi
  unsigned __int64 v67; // r15
  char v68; // bp
  int v69; // esi
  char v70; // bl
  int v71; // eax
  unsigned int v72; // r13d
  __int64 v73; // rbp
  __int64 *RescheduleContextEntryForPrcb; // rax
  __int64 v75; // rdx
  __int64 *v76; // r11
  char v77; // r10
  __int64 v78; // rdx
  __int64 v79; // r10
  __int64 *v80; // rcx
  char v81; // dl
  __int64 *v82; // r10
  unsigned __int8 v83; // r8
  __int64 i; // rdx
  __int64 *v85; // rax
  char v86; // al
  _QWORD **v87; // rbx
  char v88; // r11
  _KSOFTWARE_INTERRUPT_BATCH *p_DeferredDispatchInterrupts; // rsi
  char v90; // di
  __int64 v91; // rax
  int v92; // esi
  unsigned __int64 v93; // rbx
  __int64 v94; // r10
  __int64 v95; // rdx
  __int64 NextThread; // rbx
  struct _KPRCB *v97; // r8
  signed __int32 *SchedulerAssist; // rdx
  signed __int32 v99; // eax
  signed __int32 v100; // ett
  char IsUserVaAccessAllowed; // di
  unsigned int v102; // r8d
  unsigned __int64 v103; // r9
  unsigned __int64 *v104; // r8
  int v105; // edx
  __int16 v106; // bx
  volatile signed __int32 *v107; // rcx
  bool v108; // bl
  int v109; // edx
  int v110; // edi
  unsigned int PrcbFlags; // eax
  struct _KPRCB *v112; // rcx
  signed __int32 *v113; // r8
  signed __int32 v114; // eax
  signed __int32 v115; // ett
  char v116; // [rsp+30h] [rbp-238h]
  unsigned __int64 v117; // [rsp+38h] [rbp-230h] BYREF
  int v118; // [rsp+40h] [rbp-228h]
  int v119; // [rsp+44h] [rbp-224h]
  int v120; // [rsp+48h] [rbp-220h]
  int v121; // [rsp+4Ch] [rbp-21Ch]
  int v122; // [rsp+50h] [rbp-218h]
  int v123; // [rsp+54h] [rbp-214h]
  int v124; // [rsp+58h] [rbp-210h]
  _QWORD *v125; // [rsp+60h] [rbp-208h] BYREF
  struct _KPRCB *v126; // [rsp+68h] [rbp-200h]
  ULONG_PTR v127; // [rsp+70h] [rbp-1F8h]
  int v128; // [rsp+78h] [rbp-1F0h] BYREF
  _DWORD v129[2]; // [rsp+7Ch] [rbp-1ECh] BYREF
  _DWORD v130[2]; // [rsp+84h] [rbp-1E4h] BYREF
  int v131; // [rsp+8Ch] [rbp-1DCh] BYREF
  _QWORD *v132; // [rsp+90h] [rbp-1D8h] BYREF
  _QWORD *v133; // [rsp+98h] [rbp-1D0h] BYREF
  _QWORD *v134; // [rsp+A0h] [rbp-1C8h] BYREF
  _QWORD *v135; // [rsp+A8h] [rbp-1C0h] BYREF
  _LIST_ENTRY *v136; // [rsp+B0h] [rbp-1B8h]
  __int64 v137; // [rsp+B8h] [rbp-1B0h] BYREF
  volatile signed __int64 *v138; // [rsp+C0h] [rbp-1A8h] BYREF
  __int64 v139; // [rsp+C8h] [rbp-1A0h] BYREF
  unsigned __int64 v140; // [rsp+D0h] [rbp-198h] BYREF
  unsigned __int64 v141; // [rsp+D8h] [rbp-190h] BYREF
  _DWORD v142[84]; // [rsp+E0h] [rbp-188h] BYREF
  int v143; // [rsp+260h] [rbp-8h]

  v125 = 0LL;
  memset(v142, 0, sizeof(v142));
  CurrentPrcb = KeGetCurrentPrcb();
  v116 = 0;
  v126 = CurrentPrcb;
  v117 = 0LL;
  CurrentThread = (ULONG_PTR)CurrentPrcb->CurrentThread;
  v127 = CurrentThread;
  if ( (_KTHREAD *)CurrentThread != CurrentPrcb->IdleThread )
  {
    v2 = *(_QWORD *)(CurrentThread + 72);
    if ( v2 >= *(_QWORD *)(CurrentThread + 32) || KeHeteroSystem || *(_BYTE *)(CurrentThread + 125) )
    {
      v128 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(CurrentThread + 64), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v128);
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
          v4 = KiComputeNewPriority((PKTHREAD)CurrentThread, 1, 1);
          KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 0, (__int64 *)&v117);
          v6 = 0LL;
          if ( !CurrentPrcb->NextThread )
          {
            v6 = (__int64)CurrentPrcb;
          }
          if ( !KiUpdateVPBackingThreadPriority(CurrentThread, v6, v5, 0) )
          {
            KiUpdateThreadPriority((__int64)CurrentPrcb, v7, CurrentThread, v4, CurrentPrcb->NextThread == 0LL);
          }
          KiReleasePrcbLocksForIsolationUnit((__int64 *)&v117);
          v3 = *(unsigned __int8 *)(CurrentThread + 651);
          v116 = 1;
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
      v137 = 0LL;
      v138 = 0LL;
      v139 = 0LL;
      if ( KeHeteroSystem )
      {
        v14 = KiAcquireThreadStateLockForWrite(CurrentThread, &v137, &v139, (volatile signed __int32 **)&v138);
        KzHeteroRefreshWorkloadProperties(CurrentThread, v14, v137);
        KiReleaseThreadStateLock(v15, v137, &v139, v138);
      }
      if ( KiCheckPreferredHeteroProcessor(CurrentThread, CurrentPrcb, 1) )
      {
        _interlockedbittestandset((volatile signed __int32 *)(CurrentThread + 120), 0xCu);
      }
      *(_QWORD *)(CurrentThread + 64) = 0LL;
    }
  }
  v16 = 0;
  v120 = 10;
  LowPart = SharedUserData.TickCount.LowPart;
  v18 = (signed int)(CurrentPrcb->ReadyScanTick - SharedUserData.TickCount.LowPart) < 0;
  v122 = SharedUserData.TickCount.LowPart;
  v119 = 16;
  if ( !v18 )
  {
    goto LABEL_84;
  }
  v16 = 1;
  LOBYTE(v19) = KiShouldScanSharedReadyQueue(CurrentPrcb);
  if ( !v19 )
  {
    goto LABEL_84;
  }
  SharedReadyQueue = (__int64)CurrentPrcb->SharedReadyQueue;
  v136 = (_LIST_ENTRY *)SharedReadyQueue;
  if ( (*(_DWORD *)(SharedReadyQueue + 8) & 0x7FFE) == 0 )
  {
    goto LABEL_84;
  }
  v21 = *(_BYTE *)(SharedReadyQueue + 658);
  v22 = SharedReadyQueue + 16;
  v132 = 0LL;
  v129[0] = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)SharedReadyQueue, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(v129);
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
  v118 = 10;
  v26 = __ROR4__(v23, v21);
  v27 = 16;
  v123 = KiLockQuantumTarget;
  v28 = SharedUserData.TickCount.LowPart;
  do
  {
    _BitScanForward(&v29, v26);
    v26 ^= 1 << v29;
    v129[1] = v29;
    v30 = (_QWORD **)(v22 + 16LL * (((_BYTE)v29 + v21) & 0x1F));
    v121 = ((_BYTE)v29 + v21) & 0x1F;
    v31 = (v29 + v21) & 0x1F;
    v32 = *v30;
    do
    {
      v33 = (struct _KTHREAD *)(v32 - 27);
      v34 = 0;
      v35 = (*(_DWORD *)(v32 - 12) & 0x400000) == 0;
      v32 = (_QWORD *)*v32;
      if ( !v35 )
      {
        GuestSchedulerAssistPriority = KiReadGuestSchedulerAssistPriority(v33, 0LL);
        v25 = v118;
        v28 = SharedUserData.TickCount.LowPart;
        v34 = GuestSchedulerAssistPriority != v33->SchedulerAssistPriorityFloor;
      }
      if ( (int)(v28 - v33->WaitBlock[2].SpareLong - 300) > 0 )
      {
        KiRemoveThreadFromSharedReadyQueue(SharedReadyQueue, (__int64)v33, v31);
        KiInsertDeferredReadyList((__int64)&v132, (__int64)v33);
        v25 = --v118;
LABEL_50:
        v28 = SharedUserData.TickCount.LowPart;
        goto LABEL_51;
      }
      if ( v34 )
      {
        KiRemoveThreadFromSharedReadyQueue(SharedReadyQueue, (__int64)v33, v31);
        KiInsertDeferredReadyList((__int64)&v132, (__int64)v33);
        v25 = v118;
        goto LABEL_50;
      }
LABEL_51:
      --v27;
    }
    while ( v32 != v30 && v25 && v27 );
    v124 = v27;
    v22 = SharedReadyQueue + 16;
  }
  while ( v26 && v25 && v27 );
  _InterlockedAnd64((volatile signed __int64 *)SharedReadyQueue, 0LL);
  v37 = v132;
  if ( v132 )
  {
    v38 = v126;
    do
    {
      v39 = (__int64)(v37 - 27);
      v40 = v37;
      v41 = *(v37 - 18);
      v42 = 0;
      v37 = (_QWORD *)*v37;
      v130[0] = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v39 + 64), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(v130);
        }
        while ( *(_QWORD *)(v39 + 64) );
      }
      v43 = *(char *)(v39 + 195);
      if ( (signed int)(SharedUserData.TickCount.LowPart - *(_DWORD *)(v39 + 436) - 300) > 0 && v43 < 15 )
      {
        v42 = 1;
        KiSetPriorityBoost(0LL, v39, 15, v41, v123);
      }
      *(_QWORD *)(v39 + 64) = 0LL;
      if ( v42 && (BYTE8(PerfGlobalGroupMask[0]) & 1) != 0 )
      {
        EtwTraceAntiStarvationBoost(v39, v43);
      }
      *v40 = 0LL;
      v44 = 0;
      v133 = 0LL;
      do
      {
        KiDeferredReadySingleThread(v38, (__int64)(v40 - 27), (__int64)&v133);
        v40 = v133;
        ++v44;
        if ( v133 )
        {
          v133 = (_QWORD *)*v133;
        }
        if ( (v44 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch(&v38->DeferredDispatchInterrupts);
        }
      }
      while ( v40 );
      KiFlushSoftwareInterruptBatch(&v38->DeferredDispatchInterrupts);
    }
    while ( v37 );
    SharedReadyQueue = (__int64)v136;
  }
  if ( v124 && v118 )
  {
    v24 = 1;
    v16 = 1;
  }
  else
  {
    v24 = 1;
    v16 = 1;
    if ( (unsigned int)(v121 + 1) <= 0xE )
    {
      v24 = v121 + 1;
    }
  }
  LowPart = v122;
  CurrentThread = v127;
LABEL_83:
  CurrentPrcb = v126;
  *(_BYTE *)(SharedReadyQueue + 658) = v24;
LABEL_84:
  if ( KiGroupSchedulingEnabled )
  {
    KiGroupSchedulingQuantumEnd(CurrentPrcb, (__int64 *)&v117, (_QWORD *)CurrentThread, v116);
  }
  else
  {
    KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 0, (__int64 *)&v117);
  }
  if ( !v16 )
  {
    goto LABEL_131;
  }
  ReadySummary = CurrentPrcb->ReadySummary;
  CurrentPrcb->ReadyScanTick = LowPart + 75;
  v46 = ReadySummary & 0x7FFE;
  if ( !v46 )
  {
    goto LABEL_131;
  }
  DispatcherReadyListHead = CurrentPrcb->DispatcherReadyListHead;
  QueueIndex = CurrentPrcb->QueueIndex;
  v122 = KiLockQuantumTarget;
  v123 = QueueIndex;
  v136 = CurrentPrcb->DispatcherReadyListHead;
  v134 = 0LL;
  v49 = SharedUserData.TickCount.LowPart;
  v50 = __ROR4__(v46, QueueIndex);
  while ( 2 )
  {
    _BitScanForward(&v51, v50);
    v130[1] = v51;
    v124 = v50 ^ (1 << v51);
    v52 = v120;
    v53 = v51 + QueueIndex;
    v54 = (__int64)v126;
    v55 = v53 & 0x1F;
    v56 = &DispatcherReadyListHead[v55];
    v121 = v55;
    v57 = v119;
    Flink = v56->Flink;
    while ( 2 )
    {
      p_Blink = (struct _KTHREAD *)&Flink[-14].Blink;
      v60 = 0;
      v35 = ((__int64)Flink[-6].Flink & 0x400000) == 0;
      v61 = (__int64)Flink;
      Flink = Flink->Flink;
      if ( !v35 )
      {
        v62 = KiReadGuestSchedulerAssistPriority(p_Blink, 0LL);
        v49 = SharedUserData.TickCount.LowPart;
        v60 = v62 != p_Blink->SchedulerAssistPriorityFloor;
      }
      if ( (int)(v49 - p_Blink->WaitBlock[2].SpareLong - 300) > 0 )
      {
        KiRemoveThreadFromReadyQueue(v54, v61, v55);
        KiInsertDeferredReadyList((__int64)&v134, (__int64)p_Blink);
        --v52;
        goto LABEL_97;
      }
      if ( v60 )
      {
        KiRemoveThreadFromReadyQueue(v54, v61, v55);
        KiInsertDeferredReadyList((__int64)&v134, (__int64)p_Blink);
LABEL_97:
        v49 = SharedUserData.TickCount.LowPart;
      }
      --v57;
      if ( Flink != v56 && v52 && v57 )
      {
        continue;
      }
      break;
    }
    LOBYTE(QueueIndex) = v123;
    v120 = v52;
    v50 = v124;
    v119 = v57;
    DispatcherReadyListHead = v136;
    if ( v124 && v120 && v119 )
    {
      continue;
    }
    break;
  }
  v63 = v134;
  if ( v134 )
  {
    KiReleasePrcbLocksForIsolationUnit((__int64 *)&v117);
    v64 = v126;
    do
    {
      v65 = (__int64)(v63 - 27);
      v66 = v63;
      v67 = *(v63 - 18);
      v68 = 0;
      v63 = (_QWORD *)*v63;
      v131 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v65 + 64), 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v131);
        }
        while ( *(_QWORD *)(v65 + 64) );
      }
      v69 = *(char *)(v65 + 195);
      if ( (signed int)(SharedUserData.TickCount.LowPart - *(_DWORD *)(v65 + 436) - 300) > 0 && v69 < 15 )
      {
        v68 = 1;
        KiSetPriorityBoost(0LL, v65, 15, v67, v122);
      }
      *(_QWORD *)(v65 + 64) = 0LL;
      if ( v68 && (BYTE8(PerfGlobalGroupMask[0]) & 1) != 0 )
      {
        EtwTraceAntiStarvationBoost(v65, v69);
      }
      *v66 = 0LL;
      v70 = 0;
      v135 = 0LL;
      do
      {
        KiDeferredReadySingleThread(v64, (__int64)(v66 - 27), (__int64)&v135);
        v66 = v135;
        ++v70;
        if ( v135 )
        {
          v135 = (_QWORD *)*v135;
        }
        if ( (v70 & 0xF) == 0 )
        {
          KiFlushSoftwareInterruptBatch(&v64->DeferredDispatchInterrupts);
        }
      }
      while ( v66 );
      KiFlushSoftwareInterruptBatch(&v64->DeferredDispatchInterrupts);
    }
    while ( v63 );
    CurrentPrcb = v64;
    KiAcquirePrcbLocksForIsolationUnit((__int64)v64, 0, (__int64 *)&v117);
    v55 = v121;
  }
  else
  {
    CurrentPrcb = v126;
  }
  if ( v119 && v120 )
  {
    v71 = 1;
  }
  else
  {
    v72 = v55 + 1;
    v71 = 1;
    if ( v72 <= 0xE )
    {
      v71 = v72;
    }
  }
  CurrentPrcb->QueueIndex = v71;
LABEL_131:
  v73 = v127;
  if ( !CurrentPrcb->NextThread && (v116 || (*(_DWORD *)(v127 + 120) & 0x1000) != 0) )
  {
    KiStartRescheduleContext((__int64)v142, (__int64 *)&v117, 0LL);
    RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(v142, (__int64)CurrentPrcb);
    if ( (*(_DWORD *)(v73 + 120) & 0x1000) != 0 )
    {
      KiAdjustRescheduleContextEntryForThreadRemoval(RescheduleContextEntryForPrcb, v75, 0, 1);
      if ( (v77 & 2) != 0 )
      {
        v78 = LOBYTE(v142[0]);
        v79 = 0LL;
        if ( LOBYTE(v142[0]) )
        {
          do
          {
            v80 = (__int64 *)&v142[10 * v79 + 4];
            if ( v80 != v76 )
            {
              KiAdjustRescheduleContextEntryForThreadRemoval(v80, v78, 0, 1);
              v78 = LOBYTE(v142[0]);
            }
            v79 = (unsigned int)(v79 + 1);
          }
          while ( (unsigned int)v79 < (unsigned __int8)v78 );
        }
        v142[1] = 0;
      }
    }
    else
    {
      v81 = *((_BYTE *)RescheduleContextEntryForPrcb + 32);
      v82 = RescheduleContextEntryForPrcb;
      *((_BYTE *)RescheduleContextEntryForPrcb + 34) |= 2u;
      *((_BYTE *)RescheduleContextEntryForPrcb + 32) = v81 | 8;
      if ( (v81 & 2) != 0 )
      {
        v83 = v142[0];
        for ( i = 0LL; (unsigned int)i < v83; i = (unsigned int)(i + 1) )
        {
          v85 = (__int64 *)&v142[10 * i + 4];
          if ( v85 != v82 )
          {
            *((_BYTE *)v85 + 32) |= 8u;
            *((_BYTE *)v85 + 34) |= 2u;
            v83 = v142[0];
          }
        }
      }
    }
    KiSearchForNewThreadsForRescheduleContext((unsigned __int8 *)v142, (__int64)&v125);
    v86 = KiCommitRescheduleContext((unsigned __int8 *)v142, CurrentPrcb, 0, &v125);
    v87 = (_QWORD **)v125;
    if ( v86 || v125 )
    {
      KiReleasePrcbLocksForIsolationUnit((__int64 *)&v117);
      if ( v88 )
      {
        KiCompleteRescheduleContext(v142, (__int64)CurrentPrcb);
        p_DeferredDispatchInterrupts = &CurrentPrcb->DeferredDispatchInterrupts;
        KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
      }
      else
      {
        p_DeferredDispatchInterrupts = &CurrentPrcb->DeferredDispatchInterrupts;
      }
      if ( v87 )
      {
        v90 = 0;
        v125 = *v87;
        do
        {
          KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v87 - 27), (__int64)&v125);
          v87 = (_QWORD **)v125;
          ++v90;
          if ( v125 )
          {
            v125 = (_QWORD *)*v125;
          }
          if ( (v90 & 0xF) == 0 )
          {
            KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
          }
        }
        while ( v87 );
        KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
      }
      KiAcquirePrcbLocksForIsolationUnit((__int64)CurrentPrcb, 0, (__int64 *)&v117);
    }
  }
  v91 = v117;
  v92 = 0;
  v93 = v117 & 0xFFFFFFFFFFFFFFFEuLL;
  v94 = 0LL;
  v140 = v117 & 0xFFFFFFFFFFFFFFFEuLL;
  v95 = 0LL;
  if ( (v117 & 1) != 0 )
  {
    if ( (v117 & 1) == 1 )
    {
      v94 = *(_QWORD *)(v93 + 34904) + 8LL;
      v95 = **(unsigned __int8 **)(v93 + 34904);
    }
    KzReleaseAdditionalPrcbLocks(v94, v95, (__int64 *)&v140, 1);
    v91 = v93;
    v117 = v93;
  }
  NextThread = (__int64)CurrentPrcb->NextThread;
  if ( NextThread )
  {
    if ( v116 )
    {
      *(_BYTE *)(v73 + 565) = 0;
    }
    if ( (_KTHREAD *)v73 != CurrentPrcb->IdleThread )
    {
      CurrentPrcb->NextThread = 0LL;
      _disable();
      KiEndThreadCycleAccumulation(CurrentPrcb, v73, 0LL);
      v97 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v97->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v99 = *SchedulerAssist;
        do
        {
          v100 = v99;
          v99 = _InterlockedCompareExchange(SchedulerAssist, v99 & 0xFFDFFFFF, v99);
        }
        while ( v100 != v99 );
        if ( (v99 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v97);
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
      *(_BYTE *)(v73 + 643) = 30;
      KiQueueReadyThread(CurrentPrcb, (__int64 *)&v117, (struct _KTHREAD *)v73);
      KiAbProcessContextSwitch((_KTHREAD *)v73, 1);
      IsUserVaAccessAllowed = KeIsUserVaAccessAllowed(0LL);
      if ( KeSmapEnabled )
      {
        __asm { stac }
      }
      LOBYTE(v102) = 1;
      KiSwapContext(v73, NextThread, v102);
      if ( !IsUserVaAccessAllowed && KeSmapEnabled )
      {
        __asm { clac }
      }
      return;
    }
  }
  v103 = v91 & 0xFFFFFFFFFFFFFFFEuLL;
  v141 = v91 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v91 & 1) != 0 )
  {
    v104 = (unsigned __int64 *)(*(_QWORD *)(v103 + 34904) + 8LL);
    v105 = **(unsigned __int8 **)(v103 + 34904);
    if ( **(_BYTE **)(v103 + 34904) )
    {
      goto LABEL_184;
    }
  }
  else
  {
    v104 = &v141;
    v105 = 1;
    do
    {
LABEL_184:
      _InterlockedAnd64((volatile signed __int64 *)(v104[--v105] + 48), 0LL);
    }
    while ( v105 );
  }
  if ( (_KTHREAD *)v73 != CurrentPrcb->IdleThread && KeHeteroSystemQos )
  {
    v106 = v143;
    _disable();
    v107 = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
    if ( v107 )
    {
      _InterlockedOr(v107, 0x200000u);
    }
    v108 = (v106 & 0x200) != 0;
    v109 = (unsigned __int8)*(_DWORD *)(v73 + 512);
    if ( v109 != (unsigned __int8)CurrentPrcb->PrcbFlags.PrcbFlags )
    {
      v110 = CurrentPrcb->PrcbFlags.PrcbFlags & 0x300;
      if ( PoSetProcessorQoS(CurrentPrcb, v109, (__int64)v104, v103) )
      {
        CurrentPrcb->PrcbFlags.PrcbFlags &= 0xFFFFFCFF;
        PrcbFlags = CurrentPrcb->PrcbFlags.PrcbFlags;
      }
      else
      {
        PrcbFlags = CurrentPrcb->PrcbFlags.PrcbFlags & 0xFFFFFCFF | 0x100;
        CurrentPrcb->PrcbFlags.PrcbFlags = PrcbFlags;
      }
      LOBYTE(v92) = v110 != 0;
      if ( v92 != ((PrcbFlags & 0x300) != 0) )
      {
        KeUpdatePendingQosRequest(CurrentPrcb);
      }
    }
    if ( v108 )
    {
      v112 = KeGetCurrentPrcb();
      v113 = (signed __int32 *)v112->SchedulerAssist;
      if ( v113 )
      {
        _m_prefetchw(v113);
        v114 = *v113;
        do
        {
          v115 = v114;
          v114 = _InterlockedCompareExchange(v113, v114 & 0xFFDFFFFF, v114);
        }
        while ( v115 != v114 );
        if ( (v114 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v112);
        }
      }
      _enable();
    }
  }
}
