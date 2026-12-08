/*
 * XREFs of KiExecuteAllDpcs
 * Callers:
 *     KiExecuteDpc
 *     KiRetireDpcList
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwGetKernelTraceTimestampSilo
 *     EtwpLogKernelEvent
 *     EtwTraceKernelEvent
 *     EtwTraceLongDpcDetectionEvent
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     KiAcquireSpinLockInstrumented
 *     KiAddThreadToScbQueue
 *     KiAdjustRescheduleContextEntryForThreadRemoval
 *     KiAdvanceReadyQueueEnumeratorToNextList
 *     KiAdvanceReadyQueueEnumeratorToNextScb
 *     KiCanLocalReadyThreadBeScheduledToRescheduleContext
 *     KiCheckThreadAffinity
 *     KiCommitRescheduleContextEntry
 *     KiCompleteRescheduleContext
 *     KiDeferredReadySingleThread
 *     KiDoesThreadDominateRescheduleContextEntry
 *     KiEnterLongDpcProcessing
 *     KiFindRescheduleContextEntryForPrcb
 *     KiFlushSoftwareInterruptBatch
 *     KiGetThreadEffectiveRankNonZero
 *     KiInsertDeferredReadyList
 *     KiInsertNewDpcRuntime
 *     KiIsPrcbThread
 *     KiReadyQueueEnumeratorStartNormalQueuesPhase
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveCurrentlyEnumeratedThreadFromReadyQueue
 *     KiRemoveSystemWorkPriorityKick
 *     KiScheduleThreadToRescheduleContext
 *     KiStartReadyQueueEnumeratorForRescheduleContext
 *     KiUpdateVPBackingThreadPriority
 *     KxReleaseSpinLock
 *     KxWaitForSpinLockAndAcquire
 *     memset
 */

char __fastcall KiExecuteAllDpcs(struct _KPRCB *a1, unsigned __int64 a2, _DWORD *a3, unsigned int a4)
{
  unsigned int v4; // r13d
  _KTHREAD *v5; // r14
  unsigned __int64 v6; // rbx
  _KDPC_DATA *v7; // rsi
  unsigned int *p_DpcQueueDepth; // r15
  __int64 *v9; // r12
  unsigned int v10; // ecx
  unsigned int LongDpcPresent; // eax
  bool v12; // di
  volatile signed __int32 *p_DpcLock; // rdi
  _KDPC_DATA *v15; // rcx
  struct _SINGLE_LIST_ENTRY *Next; // r14
  struct _SINGLE_LIST_ENTRY *v17; // rax
  unsigned __int64 v18; // r14
  ULONG_PTR v19; // r13
  _QWORD *v20; // rsi
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v23; // eax
  signed __int32 v24; // ett
  _DWORD *v25; // rdx
  __int64 v26; // rdi
  ULONG_PTR v27; // rdi
  struct _KPRCB *v28; // r12
  unsigned __int64 v29; // r15
  void (__fastcall *v30)(unsigned __int64, ULONG_PTR, ULONG_PTR, ULONG_PTR); // rax
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // r14
  __int64 v33; // r9
  _RTL_HASH_TABLE *DpcRuntimeHistoryHashTable; // r15
  unsigned int v35; // r11d
  __int64 v36; // r10
  ULONG_PTR v37; // r8
  unsigned int v38; // r11d
  _SINGLE_LIST_ENTRY *v39; // rcx
  struct _SINGLE_LIST_ENTRY *v40; // rdx
  unsigned __int64 v41; // r14
  volatile signed __int32 *v42; // rax
  int v43; // esi
  __int16 v44; // r14
  unsigned int v45; // edi
  bool v46; // zf
  unsigned int v47; // ecx
  __int64 v48; // r8
  __int64 v49; // rcx
  struct _KPRCB *v50; // r15
  struct _KPRCB *v51; // rcx
  signed __int32 *v52; // r8
  signed __int32 v53; // eax
  signed __int32 v54; // ett
  _KTHREAD *DpcDelegateThread; // rax
  struct _KPRCB **v56; // r8
  unsigned int v57; // r12d
  unsigned __int64 v58; // rcx
  int v59; // edi
  unsigned int v60; // r13d
  _QWORD *v61; // rsi
  void **v62; // r9
  struct _KPRCB *v63; // r15
  _KSHARED_READY_QUEUE *SharedReadyQueue; // rdx
  ULONG_PTR NextThread; // r14
  char v66; // cl
  char v67; // cl
  char v68; // cl
  bool v69; // dl
  char v70; // al
  char v71; // dl
  unsigned __int8 v72; // cl
  _QWORD *v73; // r8
  unsigned int v74; // r9d
  _QWORD *v75; // rdx
  _BYTE *v76; // rcx
  __int64 v77; // rdx
  _KTHREAD *v78; // r14
  __int64 CurrentThread; // rsi
  _QWORD *v80; // r15
  char v81; // r10
  unsigned int v82; // edi
  _QWORD *v83; // rcx
  __int64 v84; // rax
  __int64 v85; // rcx
  char v86; // dl
  unsigned int j; // r14d
  _QWORD *v88; // r10
  __int64 v89; // rdi
  __int64 v90; // rcx
  unsigned __int64 v91; // rax
  __int64 v92; // r11
  __int64 v93; // rcx
  char v94; // al
  char v95; // cl
  char v96; // al
  struct _KPRCB *v97; // r13
  __int64 *v98; // rax
  int v99; // edi
  __int64 v100; // rdx
  __int64 v101; // rdx
  __int64 *v102; // r11
  int v103; // edi
  unsigned int k; // r10d
  __int64 *v105; // rcx
  __int64 v106; // rcx
  char v107; // cl
  __int64 v108; // r11
  int v109; // eax
  __int64 *RescheduleContextEntryForPrcb; // rax
  int v111; // edi
  __int64 v112; // rdx
  __int64 v113; // rdx
  __int64 *v114; // r11
  int v115; // edi
  unsigned int i; // r10d
  __int64 *v117; // rcx
  volatile signed __int32 *m; // r8
  volatile signed __int32 *v119; // rdi
  volatile signed __int32 **v120; // rcx
  __int64 v121; // rdx
  __int64 CanLocalReadyThreadBeScheduledToRescheduleContext; // r12
  char v123; // di
  int ready; // eax
  char v125; // dl
  unsigned __int8 n; // dl
  _QWORD *v127; // r8
  unsigned int v128; // r9d
  __int64 v129; // rcx
  __int64 v130; // rax
  __int64 v131; // rax
  unsigned __int8 v132; // r10
  __int64 v133; // r8
  unsigned __int8 v134; // dl
  __int64 v135; // r9
  unsigned int v136; // ecx
  unsigned int v137; // eax
  __int64 v138; // rdi
  __int64 v139; // r14
  __int64 v140; // r15
  __int64 v141; // rsi
  __int64 v142; // rcx
  __int64 v143; // rsi
  __int64 v144; // rsi
  __int64 v145; // rsi
  volatile signed __int64 *ii; // r9
  volatile signed __int64 *v147; // rax
  volatile signed __int64 **v148; // rdx
  __int64 v149; // r8
  char v150; // si
  char v151; // r14
  unsigned int jj; // edi
  unsigned __int8 *v153; // rdx
  unsigned __int8 v154; // al
  unsigned __int64 *v155; // r8
  int v156; // edx
  unsigned __int64 v157; // r9
  _KSOFTWARE_INTERRUPT_BATCH *p_DeferredDispatchInterrupts; // r14
  _QWORD *v159; // rdi
  char v160; // si
  struct _KPRCB **v163; // [rsp+40h] [rbp-4F8h]
  ULONG_PTR BugCheckParameter2; // [rsp+48h] [rbp-4F0h] BYREF
  _QWORD *v165; // [rsp+50h] [rbp-4E8h] BYREF
  char v166; // [rsp+58h] [rbp-4E0h]
  unsigned __int64 v167; // [rsp+60h] [rbp-4D8h]
  unsigned int BugCheckParameter3; // [rsp+6Ch] [rbp-4CCh]
  unsigned int BugCheckParameter3_4; // [rsp+70h] [rbp-4C8h]
  __int64 v170; // [rsp+78h] [rbp-4C0h] BYREF
  unsigned __int64 v171; // [rsp+80h] [rbp-4B8h] BYREF
  void **p_IsrDpcStats; // [rsp+88h] [rbp-4B0h]
  int v173; // [rsp+90h] [rbp-4A8h] BYREF
  _DWORD v174[3]; // [rsp+94h] [rbp-4A4h] BYREF
  ULONG_PTR v175; // [rsp+A0h] [rbp-498h]
  unsigned int v176; // [rsp+A8h] [rbp-490h]
  __int64 v177; // [rsp+B0h] [rbp-488h] BYREF
  struct _KPRCB *v178; // [rsp+B8h] [rbp-480h]
  ULONG_PTR v179; // [rsp+C0h] [rbp-478h]
  ULONG_PTR v180; // [rsp+C8h] [rbp-470h]
  ULONG_PTR v181; // [rsp+D0h] [rbp-468h]
  __int64 IsrDpcStats; // [rsp+D8h] [rbp-460h]
  _DWORD *v183; // [rsp+E0h] [rbp-458h]
  struct _KPRCB *v184; // [rsp+E8h] [rbp-450h]
  __int64 *v185; // [rsp+F0h] [rbp-448h]
  _KDPC_DATA *v186; // [rsp+F8h] [rbp-440h]
  unsigned __int64 v187; // [rsp+100h] [rbp-438h] BYREF
  _KDPC_DATA *v188; // [rsp+110h] [rbp-428h]
  ULONG_PTR v189; // [rsp+118h] [rbp-420h]
  unsigned __int64 v190; // [rsp+120h] [rbp-418h]
  _DWORD *v191; // [rsp+130h] [rbp-408h]
  _DWORD *v192; // [rsp+150h] [rbp-3E8h]
  unsigned int *v193; // [rsp+158h] [rbp-3E0h]
  __int64 v194; // [rsp+160h] [rbp-3D8h]
  unsigned __int64 v195; // [rsp+168h] [rbp-3D0h] BYREF
  __int128 v196; // [rsp+170h] [rbp-3C8h] BYREF
  struct _KPRCB *v197; // [rsp+188h] [rbp-3B0h]
  ULONG_PTR v198; // [rsp+190h] [rbp-3A8h]
  __int128 *v199; // [rsp+1A0h] [rbp-398h] BYREF
  __int64 v200; // [rsp+1A8h] [rbp-390h] BYREF
  _OWORD v201[2]; // [rsp+1B0h] [rbp-388h] BYREF
  _QWORD v202[42]; // [rsp+1D0h] [rbp-368h] BYREF
  _QWORD v203[54]; // [rsp+320h] [rbp-218h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v204; // [rsp+4D0h] [rbp-68h] BYREF
  ULONG_PTR *p_BugCheckParameter2; // [rsp+4E0h] [rbp-58h]
  __int64 v206; // [rsp+4E8h] [rbp-50h]
  __int64 retaddr; // [rsp+538h] [rbp+0h]

  v4 = a4;
  v183 = a3;
  v5 = (_KTHREAD *)a2;
  v167 = a2;
  v184 = a1;
  v178 = a1;
  v190 = a2;
  v191 = a3;
  v6 = 0LL;
  BugCheckParameter2 = 0LL;
  v196 = 0LL;
  v170 = 0LL;
  memset(v201, 0, sizeof(v201));
  v194 = a4;
  v7 = &a1->DpcData[a4];
  v186 = v7;
  p_DpcQueueDepth = (unsigned int *)&v7->DpcQueueDepth;
  v193 = (unsigned int *)&v7->DpcQueueDepth;
  if ( !v7->DpcQueueDepth )
  {
    return 1;
  }
  if ( (SBYTE4(PerfGlobalGroupMask[0]) & 0x80u) == 0 )
  {
    v9 = 0LL;
  }
  else
  {
    if ( a4 )
    {
      HIDWORD(v170) = 4200450;
      LOWORD(v170) = 3906;
    }
    else
    {
      HIDWORD(v170) = 4196866;
      LOWORD(v170) = 3908;
    }
    v9 = &v170;
  }
  v185 = v9;
  p_IsrDpcStats = &a1->IsrDpcStats;
  IsrDpcStats = (__int64)a1->IsrDpcStats;
  v188 = &a1->DpcData[a4];
  while ( 1 )
  {
    v10 = *p_DpcQueueDepth;
    LongDpcPresent = v7->LongDpcPresent;
    v12 = !v4 && (LongDpcPresent || v10 >= KiLongDpcQueueThreshold);
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x40000) != 0 )
    {
      if ( !v12 )
      {
        goto LABEL_20;
      }
      EtwTraceLongDpcDetectionEvent(v10, LongDpcPresent != 0);
    }
    if ( v12 && KiEnterLongDpcProcessing(a1, (unsigned __int64)v5) )
    {
      return 0;
    }
LABEL_20:
    p_DpcLock = (volatile signed __int32 *)&v7->DpcLock;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 )
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)&v7->DpcLock);
    }
    else if ( _interlockedbittestandset64(p_DpcLock, 0LL) )
    {
      KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&v7->DpcLock);
    }
    if ( (int)*p_DpcQueueDepth <= 1 )
    {
      _InterlockedAnd16((volatile signed __int16 *)&v184->13244 + v194, 0xFFEDu);
      v7->LongDpcPresent = 0;
      if ( !*p_DpcQueueDepth )
      {
        break;
      }
    }
    v15 = v188;
    Next = v188->DpcList.ListHead.Next;
    v17 = v188->DpcList.ListHead.Next->Next;
    v188->DpcList.ListHead.Next = v17;
    if ( !v17 )
    {
      v15->DpcList.LastEntry = &v15->DpcList.ListHead;
    }
    v18 = (unsigned __int64)&Next[-1];
    BugCheckParameter2 = *(_QWORD *)(v18 + 24);
    v19 = *(_QWORD *)(v18 + 32);
    v179 = *(_QWORD *)(v18 + 40);
    v189 = *(_QWORD *)(v18 + 48);
    v20 = *(_QWORD **)(v18 + 56);
    v175 = (ULONG_PTR)v20;
    *(_QWORD *)(v18 + 56) = 0LL;
    --*p_DpcQueueDepth;
    v15->ActiveDpc = (_KDPC *volatile)v18;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)p_DpcLock, retaddr);
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)p_DpcLock, 0LL);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v23 = *SchedulerAssist;
      do
      {
        v24 = v23;
        v23 = _InterlockedCompareExchange(SchedulerAssist, v23 & 0xFFDFFFFF, v23);
      }
      while ( v24 != v23 );
      if ( (v23 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x40000) != 0 )
    {
      *(_QWORD *)&v196 = BugCheckParameter2;
      *((_QWORD *)&v196 + 1) = 0x7E35C6C7F3DD7277LL
                             * (KiWaitNever ^ __ROR8__(
                                                BugCheckParameter2 ^ _byteswap_uint64(KiWaitAlways ^ v18),
                                                KiWaitNever));
      v199 = &v196;
      v200 = 16LL;
      EtwTraceKernelEvent((__int64)&v199, 1u, 0x20040000u, 3941, 4196866);
    }
    if ( v9 )
    {
      EtwGetKernelTraceTimestampSilo((LARGE_INTEGER *)v201, 0x20000080u, 0LL);
    }
    v25 = v183;
    v26 = (*v183)++ & 0xF;
    v27 = (ULONG_PTR)&v25[4 * v26 + 4];
    v181 = v27;
    *(_QWORD *)v27 = BugCheckParameter2;
    *(_DWORD *)(v27 + 8) = SharedUserData.TickCount.LowPart;
    v192 = (_DWORD *)(v167 + 484);
    BugCheckParameter3 = *(_DWORD *)(v167 + 484);
    v176 = BugCheckParameter3;
    v28 = a1;
    a1->DpcTimeCount = 0;
    v29 = __rdtsc();
    v180 = v29;
    *p_IsrDpcStats = v20;
    if ( v20 != (_QWORD *)1 )
    {
      v20[4] = v29;
    }
    v30 = (void (__fastcall *)(unsigned __int64, ULONG_PTR, ULONG_PTR, ULONG_PTR))BugCheckParameter2;
    if ( !a4 )
    {
      a1->CurrentDpcRoutine = (void (__fastcall *)(_KDPC *, void *, void *, void *))BugCheckParameter2;
      a1->CurrentDpcStartTime = v29;
      a1->DpcRoutineActive = 1;
    }
    v30(v18, v19, v179, v189);
    v4 = a4;
    v31 = __rdtsc();
    v32 = v31;
    if ( !v4 )
    {
      a1->DpcRoutineActive = 0;
      v33 = v31 - v29;
      DpcRuntimeHistoryHashTable = a1->DpcRuntimeHistoryHashTable;
      if ( DpcRuntimeHistoryHashTable )
      {
        v35 = *((_DWORD *)DpcRuntimeHistoryHashTable + 1);
        v36 = -1LL << (*((_BYTE *)DpcRuntimeHistoryHashTable + 4) & 0x1F);
        v37 = BugCheckParameter2 & v36;
        v179 = (BugCheckParameter2 & v36) >> 40;
        v180 = (BugCheckParameter2 & v36) >> 32;
        v175 = (BugCheckParameter2 & v36) >> 24;
        v181 = (BugCheckParameter2 & v36) >> 16;
        v38 = v35 >> 5;
        if ( v38 )
        {
          v198 = BugCheckParameter2 & v36;
          v39 = &DpcRuntimeHistoryHashTable->Buckets[(((BugCheckParameter2 & v36) >> 56)
                                                    + 37
                                                    * ((unsigned __int8)((BugCheckParameter2 & v36) >> 48)
                                                     + 37
                                                     * ((unsigned __int8)v179
                                                      + 37
                                                      * ((unsigned __int8)v180
                                                       + 37
                                                       * ((unsigned __int8)v175
                                                        + 37
                                                        * ((unsigned __int8)v181
                                                         + 37
                                                         * ((unsigned __int8)((unsigned __int16)(BugCheckParameter2 & v36) >> 8)
                                                          + 37 * ((unsigned int)(unsigned __int8)v37 + 11623883)))))))) & (v38 - 1)];
          while ( 1 )
          {
            v40 = v39->Next;
            v39 = v40;
            if ( ((unsigned __int8)v40 & 1) != 0 )
            {
              break;
            }
            if ( v37 == (v36 & (__int64)v40[1].Next) )
            {
              v40[2].Next = (struct _SINGLE_LIST_ENTRY *)(((unsigned __int64)v40[2].Next >> 2)
                                                        + ((unsigned __int64)(3 * v33) >> 2));
              LOBYTE(v40[3].Next) = 1;
              goto LABEL_53;
            }
          }
        }
        KiInsertNewDpcRuntime((__int64)DpcRuntimeHistoryHashTable, BugCheckParameter2, v33);
LABEL_53:
        v28 = a1;
        v4 = 0;
      }
      v28->CurrentDpcRoutine = 0LL;
      v28->CurrentDpcRuntimeHistoryCached = -1LL;
      v28->CurrentDpcStartTime = 0LL;
    }
    if ( v20 != (_QWORD *)1 )
    {
      v41 = v32 - v20[4];
      v20[3] += v41;
      ++v20[5];
      v20[10] += v41;
      ++v20[11];
    }
    *(_DWORD *)(v27 + 12) = SharedUserData.TickCount.LowPart;
    if ( BugCheckParameter3 != *v192 )
    {
      KeBugCheckEx(0xC7u, 4uLL, BugCheckParameter2, BugCheckParameter3, (unsigned int)*v192);
    }
    v42 = (volatile signed __int32 *)v28->SchedulerAssist;
    if ( v42 && !v4 )
    {
      _InterlockedDecrement(v42 + 7);
    }
    v9 = v185;
    if ( v185 )
    {
      v43 = *((_DWORD *)v185 + 1);
      v44 = *(_WORD *)v185;
      p_BugCheckParameter2 = &BugCheckParameter2;
      v206 = 8LL;
      v45 = *(_DWORD *)(EtwpHostSiloState + 4248);
      v46 = !_BitScanForward(&v47, v45);
      BugCheckParameter3_4 = v47;
      if ( !v46 )
      {
        do
        {
          v45 &= v45 - 1;
          v48 = v47;
          v49 = 32LL * v47 + EtwpHostSiloState + 4284;
          if ( v49 && (*(_DWORD *)(v49 + 4) & 0x80u) != 0 )
          {
            v204.Ptr = (ULONGLONG)(&v200 + *(unsigned __int8 *)(EtwpHostSiloState + 2 * v48 + 4233));
            *(_QWORD *)&v204.Size = 8LL;
            EtwpLogKernelEvent(
              &v204,
              EtwpHostSiloState,
              *(unsigned __int8 *)(EtwpHostSiloState + 2 * v48 + 4232),
              2u,
              v44,
              v43);
          }
          v46 = !_BitScanForward(&v47, v45);
        }
        while ( !v46 );
        BugCheckParameter3_4 = v47;
      }
    }
    _disable();
    p_DpcQueueDepth = v193;
    v7 = v186;
    v5 = (_KTHREAD *)v167;
    if ( !*v193 )
    {
      goto LABEL_69;
    }
  }
  KxReleaseSpinLock((volatile signed __int64 *)&v7->DpcLock);
LABEL_69:
  *p_IsrDpcStats = (void *)IsrDpcStats;
  v50 = a1;
  if ( (a1->PrcbFlags.PrcbFlags & 0x1000) == 0 )
  {
    return 1;
  }
  memset(v202, 0, sizeof(v202));
  if ( v5 == a1->DpcDelegateThread )
  {
    return 1;
  }
  v51 = KeGetCurrentPrcb();
  v52 = (signed __int32 *)v51->SchedulerAssist;
  if ( v52 )
  {
    _m_prefetchw(v52);
    v53 = *v52;
    do
    {
      v54 = v53;
      v53 = _InterlockedCompareExchange(v52, v53 & 0xFFDFFFFF, v53);
    }
    while ( v54 != v53 );
    if ( (v53 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v51);
    }
  }
  _enable();
  v197 = a1;
  v171 = (unsigned __int64)v178 & 0xFFFFFFFFFFFFFFFEuLL;
  v173 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->PrcbLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v173);
    }
    while ( a1->PrcbLock );
  }
  a1->PrcbFlags.PrcbFlags &= ~0x1000u;
  DpcDelegateThread = a1->DpcDelegateThread;
  if ( !DpcDelegateThread || a1->NextThread != DpcDelegateThread )
  {
    v6 = v171;
    goto LABEL_293;
  }
  v165 = 0LL;
  v56 = 0LL;
  v163 = 0LL;
  v57 = 0;
  v58 = v171 & 0xFFFFFFFFFFFFFFFEuLL;
  v187 = v171 & 0xFFFFFFFFFFFFFFFEuLL;
  v59 = v171 & 1;
  IsrDpcStats = v171 & 1;
  if ( (v171 & 1) != 0 )
  {
    if ( v59 == 1 )
    {
      v56 = (struct _KPRCB **)(*(_QWORD *)(v58 + 34904) + 8LL);
      v57 = **(unsigned __int8 **)(v58 + 34904);
      goto LABEL_86;
    }
  }
  else
  {
    v56 = (struct _KPRCB **)&v187;
    v57 = 1;
LABEL_86:
    v163 = v56;
  }
  v60 = 0;
  if ( !v57 )
  {
    goto LABEL_118;
  }
  v61 = &v202[6];
  v62 = (void **)v57;
  p_IsrDpcStats = (void **)v57;
  while ( 2 )
  {
    *((_OWORD *)v61 - 2) = 0LL;
    *((_OWORD *)v61 - 1) = 0LL;
    *v61 = 0LL;
    *(v61 - 1) = -1LL;
    *((_BYTE *)v61 + 4) = 63;
    v63 = *v56;
    *(v61 - 4) = *v56;
    SharedReadyQueue = v63->SharedReadyQueue;
    if ( (v63->IdleState & 8) != 0 && (v63->SchedulerSubNode->NonParkedSet & SharedReadyQueue->Affinity) != 0 )
    {
      SharedReadyQueue = 0LL;
    }
    *(v61 - 3) = SharedReadyQueue;
    NextThread = (ULONG_PTR)v63->NextThread;
    *(v61 - 2) = NextThread;
    if ( !NextThread )
    {
      NextThread = (ULONG_PTR)v63->CurrentThread;
      *(v61 - 2) = NextThread;
    }
    if ( v63->NextThread == (_KTHREAD *)NextThread )
    {
      *(_BYTE *)v61 |= 4u;
    }
    else
    {
      v66 = *(_BYTE *)v61;
      if ( v63 == KeGetCurrentPrcb() )
      {
        v67 = v66 | 4;
      }
      else
      {
        v67 = v66 & 0xFB;
      }
      *(_BYTE *)v61 = v67;
    }
    v68 = 0;
    if ( (*(_DWORD *)(NextThread + 120) & 0x400000) == 0 )
    {
      goto LABEL_112;
    }
    if ( !_interlockedbittestandset64((volatile signed __int32 *)(NextThread + 64), 0LL) )
    {
      v166 = 1;
      if ( (*(_DWORD *)(NextThread + 120) & 0x400000) != 0 )
      {
        v69 = 0;
        if ( *(_DWORD *)(NextThread + 536) != v63->Number )
        {
          goto LABEL_109;
        }
        if ( *(_BYTE *)(NextThread + 388) == 2 || *(_BYTE *)(NextThread + 388) == 3 )
        {
          goto LABEL_110;
        }
        if ( *(_BYTE *)(NextThread + 388) == 5 )
        {
          v70 = *(_BYTE *)(NextThread + 112) & 7;
          if ( v70 != 1 )
          {
            v69 = (unsigned __int8)(v70 - 3) > 3u;
          }
        }
LABEL_109:
        if ( v69 )
        {
LABEL_110:
          KiUpdateVPBackingThreadPriority(NextThread, (__int64)v63, (__int64)v56, 0);
          v56 = v163;
          v62 = p_IsrDpcStats;
        }
      }
      v68 = 1;
LABEL_112:
      if ( v68 )
      {
        *(_QWORD *)(NextThread + 64) = 0LL;
      }
    }
    v71 = ((v63->IdleState & 1) == 0) | *(_BYTE *)v61 & 0xFE;
    *(_BYTE *)v61 = v71;
    v72 = v71 ^ (v71 ^ (v63->PriorityState->AllFields >> 6)) & 2;
    *(_BYTE *)v61 = v72;
    if ( ((v72 >> 1) & 1u) > v60 )
    {
      v60 = (v72 >> 1) & 1;
    }
    v61 += 5;
    v163 = ++v56;
    v62 = (void **)((char *)v62 - 1);
    p_IsrDpcStats = v62;
    if ( v62 )
    {
      continue;
    }
    break;
  }
  v58 = v187;
  v59 = IsrDpcStats;
  v50 = a1;
LABEL_118:
  HIDWORD(v202[0]) = v60;
  LODWORD(v202[1]) = v59;
  LOBYTE(v202[0]) = v57;
  if ( v59 )
  {
    BYTE1(v202[0]) = *(_BYTE *)(*(_QWORD *)(v58 + 34904) + 1LL);
  }
  else
  {
    BYTE1(v202[0]) = 0;
  }
  if ( v60 )
  {
    v73 = 0LL;
    v74 = 0;
    if ( v57 )
    {
      v75 = &v202[2];
      while ( v75[2] == *(_QWORD *)(*v75 + 34944LL) )
      {
        ++v74;
        v75 += 5;
        if ( v74 >= v57 )
        {
          goto LABEL_128;
        }
      }
      v73 = v75;
LABEL_128:
      v76 = &v202[6];
      v77 = v57;
      do
      {
        if ( v76 - 32 != (_BYTE *)v73 )
        {
          *((_QWORD *)v76 - 2) = v73[2];
          *v76 = *((_BYTE *)v73 + 32) | 0x20;
        }
        v76 += 40;
        --v77;
      }
      while ( v77 );
      LOBYTE(v57) = v202[0];
    }
  }
  v78 = v50->DpcDelegateThread;
  v177 = 0LL;
  CurrentThread = (__int64)v50->CurrentThread;
  if ( (*(_DWORD *)(CurrentThread + 120) & 0x1000) != 0 || (_KTHREAD *)CurrentThread == v50->SmtIsolationThread )
  {
    RescheduleContextEntryForPrcb = KiFindRescheduleContextEntryForPrcb(v202, (__int64)v50);
    v111 = *((unsigned __int8 *)RescheduleContextEntryForPrcb + 32) >> 1;
    KiAdjustRescheduleContextEntryForThreadRemoval(RescheduleContextEntryForPrcb, v112, 1, 0);
    v115 = v111 & 1;
    if ( v115 )
    {
      for ( i = 0; i < LOBYTE(v202[0]); ++i )
      {
        v117 = &v202[5 * i + 2];
        if ( v117 != v114 )
        {
          KiAdjustRescheduleContextEntryForThreadRemoval(v117, v113, 1, 0);
        }
      }
    }
    v109 = HIDWORD(v202[0]);
    if ( v115 )
    {
      v109 = 0;
    }
    goto LABEL_178;
  }
  v80 = KiFindRescheduleContextEntryForPrcb(v202, (__int64)v50);
  if ( (unsigned __int8)(v81 & 2) <= (unsigned __int8)(*(_BYTE *)(&v78->MiscFlags + 1) & 2) || (v82 = 0, !(_BYTE)v57) )
  {
LABEL_141:
    v84 = *v80;
    v85 = *(_QWORD *)(*v80 + 8LL);
    v80[2] = v85;
    v86 = v80[4] & 0xFE | (v85 == *(_QWORD *)(v84 + 24));
    *((_BYTE *)v80 + 32) = v86;
    *((_BYTE *)v80 + 32) = v86 & 0xC5 | (2 * (((*(_DWORD *)(v85 + 120) & 2) != 0) | 2));
    v80[3] = 0LL;
    *((_BYTE *)v80 + 33) &= ~1u;
    *((_BYTE *)v80 + 34) |= 1u;
    if ( (*(_DWORD *)(CurrentThread + 120) & 2) != 0 || (*((_DWORD *)&v78->0 + 1) & 2) != 0 )
    {
      for ( j = 0; j < LOBYTE(v202[0]); ++j )
      {
        v88 = &v202[5 * j + 2];
        if ( v80 != v88 )
        {
          v177 = 0LL;
          v89 = *v88;
          v90 = v88[3];
          v91 = v90 - 1;
          if ( (*(_DWORD *)(CurrentThread + 120) & 2) != 0 )
          {
            v92 = *(_QWORD *)(v89 + 34944);
            if ( v91 <= 0xFFFFFFFFFFFFFFFDuLL && !KiIsPrcbThread(v90) )
            {
              if ( (*((_BYTE *)v88 + 33) & 1) != 0 )
              {
                *(_DWORD *)(v93 + 116) |= 2u;
              }
              *(_BYTE *)(v93 + 565) = 1;
              KiInsertDeferredReadyList((__int64)&v177, v93);
            }
            v88[2] = CurrentThread;
            v94 = v88[4] & 0xFE;
            *((_BYTE *)v88 + 32) = v94;
            v95 = v94 & 0xE5 | (2 * (((*(_DWORD *)(CurrentThread + 120) & 2) != 0) | 2)) | 0x20;
            v96 = v94 & 0xC5 | (2 * (((*(_DWORD *)(CurrentThread + 120) & 2) != 0) | 2)) & 0xDF;
            if ( CurrentThread == v92 )
            {
              v95 = v96;
            }
            *((_BYTE *)v88 + 32) = v95;
          }
          else
          {
            v92 = *(_QWORD *)(v89 + 24);
            if ( v91 <= 0xFFFFFFFFFFFFFFFDuLL && !KiIsPrcbThread(v90) )
            {
              if ( (*((_BYTE *)v88 + 33) & 1) != 0 )
              {
                *(_DWORD *)(v106 + 116) |= 2u;
              }
              *(_BYTE *)(v106 + 565) = 1;
              KiInsertDeferredReadyList((__int64)&v177, v106);
            }
            v88[2] = v92;
            v107 = *((_BYTE *)v88 + 32) | 1;
            *((_BYTE *)v88 + 32) = v107;
            *((_BYTE *)v88 + 32) = v107 & 0xC5 | (2 * (((*(_DWORD *)(v92 + 120) & 2) != 0) | 2));
          }
          v88[3] = v92;
          *((_BYTE *)v88 + 33) &= ~1u;
          if ( !KiIsPrcbThread(v92) )
          {
            *(_DWORD *)(v108 + 536) = *(_DWORD *)(v89 + 36);
          }
        }
      }
    }
    v109 = (*(_DWORD *)(CurrentThread + 120) >> 1) & 1;
LABEL_178:
    v97 = a1;
    HIDWORD(v202[0]) = v109;
    goto LABEL_179;
  }
  while ( 1 )
  {
    v83 = &v202[5 * v82 + 2];
    if ( v80 != v83 )
    {
      break;
    }
LABEL_140:
    if ( ++v82 >= (unsigned __int8)v57 )
    {
      goto LABEL_141;
    }
  }
  if ( KiDoesThreadDominateRescheduleContextEntry((__int64)v83, CurrentThread, 2, 0LL) )
  {
    LOBYTE(v57) = v202[0];
    goto LABEL_140;
  }
  v97 = a1;
  v98 = KiFindRescheduleContextEntryForPrcb(v202, (__int64)a1);
  v99 = *((unsigned __int8 *)v98 + 32) >> 1;
  KiAdjustRescheduleContextEntryForThreadRemoval(v98, v100, 1, 0);
  v103 = v99 & 1;
  if ( v103 )
  {
    for ( k = 0; k < LOBYTE(v202[0]); ++k )
    {
      v105 = &v202[5 * k + 2];
      if ( v105 != v102 )
      {
        KiAdjustRescheduleContextEntryForThreadRemoval(v105, v101, 1, 0);
      }
    }
  }
  if ( v103 )
  {
    HIDWORD(v202[0]) = 0;
  }
LABEL_179:
  for ( m = 0LL; ; m = v119 )
  {
    v119 = 0LL;
    if ( LOBYTE(v202[0]) )
    {
      v120 = (volatile signed __int32 **)&v202[3];
      v121 = LOBYTE(v202[0]);
      do
      {
        if ( *v120 > m && (!v119 || *v120 < v119) )
        {
          v119 = *v120;
        }
        v120 += 5;
        --v121;
      }
      while ( v121 );
    }
    if ( !v119 )
    {
      break;
    }
    v174[0] = 0;
    while ( _interlockedbittestandset64(v119, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(v174);
      }
      while ( *(_QWORD *)v119 );
    }
  }
  while ( 2 )
  {
    memset(v203, 0, sizeof(v203));
    KiStartReadyQueueEnumeratorForRescheduleContext((__int64)v203, (unsigned __int8 *)v202);
    CanLocalReadyThreadBeScheduledToRescheduleContext = 0LL;
    while ( 2 )
    {
      if ( BYTE5(v203[1]) == 4 )
      {
        goto LABEL_254;
      }
      if ( BYTE5(v203[1]) )
      {
        goto LABEL_236;
      }
      v123 = 1;
      while ( 2 )
      {
        switch ( v123 )
        {
          case 1:
            v125 = 0;
            goto LABEL_232;
          case 2:
            for ( n = 0; (unsigned int)n < LODWORD(v203[0]); ++n )
            {
              v127 = &v203[6 * n + 6];
              v128 = *((_DWORD *)v127 + 8);
              if ( v128 )
              {
                v129 = *(_QWORD *)(*v127 + 32568LL);
                if ( (v129 & 1) != 0 )
                {
                  if ( v129 == 1 )
                  {
                    v130 = 0LL;
                  }
                  else
                  {
                    v130 = v129 ^ ((*v127 + 32560LL) | 1);
                  }
                }
                else
                {
                  v130 = *(_QWORD *)(*v127 + 32568LL);
                }
                if ( v130 )
                {
                  v131 = v130 - 88;
                  if ( *(_DWORD *)(v131 + 116) > v128 )
                  {
                    v131 = 0LL;
                  }
                }
                else
                {
                  v131 = 0LL;
                }
                v127[2] = v131;
              }
            }
            v132 = 0;
            v133 = 0LL;
            v134 = BYTE1(v203[1]);
            do
            {
              v135 = v203[6 * v134 + 8];
              if ( v135 && (!v133 || *(_DWORD *)(v133 + 116) < *(_DWORD *)(v135 + 116)) )
              {
                v132 = v134;
                v133 = v203[6 * v134 + 8];
              }
              if ( (unsigned int)++v134 >= LODWORD(v203[0]) )
              {
                v134 = 0;
              }
            }
            while ( v134 != BYTE1(v203[1]) );
            if ( !v133 )
            {
              ready = -2147483622;
              goto LABEL_233;
            }
            BYTE2(v203[1]) = v132;
            v203[3] = v133;
            v203[2] = v133;
            v136 = *(unsigned __int16 *)(v133 + 114);
            HIDWORD(v203[0]) = v136;
            if ( *(_DWORD *)(v133 + 116) == LODWORD(v203[6 * v132 + 10]) )
            {
              v136 &= HIDWORD(v203[6 * v132 + 10]);
              HIDWORD(v203[0]) = v136;
            }
            if ( !v136 )
            {
              if ( (int)KiAdvanceReadyQueueEnumeratorToNextScb((__int64)v203) < 0 )
              {
                goto LABEL_234;
              }
              v136 = HIDWORD(v203[0]);
            }
            _BitScanReverse(&v137, v136);
            v174[1] = v137;
            LOBYTE(v203[1]) = v137;
            v203[4] = v203[2] + 136LL + 16LL * (unsigned __int8)v137;
            v203[5] = v203[4];
            ready = 0;
            goto LABEL_233;
          case 3:
            v125 = 1;
LABEL_232:
            ready = KiReadyQueueEnumeratorStartNormalQueuesPhase((__int64)v203, v125);
            goto LABEL_233;
        }
        ready = -2147483622;
LABEL_233:
        if ( ready >= 0 )
        {
          break;
        }
LABEL_234:
        if ( (unsigned __int8)++v123 < 4u )
        {
          continue;
        }
        break;
      }
      BYTE5(v203[1]) = v123;
      if ( v123 == 4 )
      {
        goto LABEL_254;
      }
LABEL_236:
      v203[5] = *(_QWORD *)v203[5];
      if ( v203[5] != v203[4] )
      {
LABEL_239:
        v138 = v203[5] - 216LL;
        v139 = v203[6 * BYTE2(v203[1]) + 6];
        if ( BYTE5(v203[1]) == 2 )
        {
          v140 = 0LL;
          v141 = v203[2];
        }
        else
        {
          if ( BYTE4(v203[1]) == 1 )
          {
            v140 = v203[6 * BYTE2(v203[1]) + 7];
          }
          else
          {
            v140 = 0LL;
          }
          v141 = 0LL;
        }
        if ( !KiCheckThreadAffinity(v203[5] - 216LL) )
        {
          KiRemoveCurrentlyEnumeratedThreadFromReadyQueue((__int64)v203, v138);
          KiInsertDeferredReadyList((__int64)&v165, v138);
          continue;
        }
        if ( !v141 )
        {
          v143 = *(_QWORD *)(v138 + 104);
          if ( v143 )
          {
            v144 = *(unsigned int *)(v139 + 216) + v143;
            if ( v144 )
            {
              if ( (unsigned int)KiGetThreadEffectiveRankNonZero(v142, v144, 1, 0LL) )
              {
                KiRemoveCurrentlyEnumeratedThreadFromReadyQueue((__int64)v203, v138);
                *(_DWORD *)(v138 + 536) = *(_DWORD *)(v139 + 36);
                KiAddThreadToScbQueue((_RTL_RB_TREE *)v139, v144, v138, 0);
                continue;
              }
            }
          }
        }
        CanLocalReadyThreadBeScheduledToRescheduleContext = KiCanLocalReadyThreadBeScheduledToRescheduleContext(
                                                              (unsigned __int8 *)v202,
                                                              v138,
                                                              v139,
                                                              v140);
        if ( CanLocalReadyThreadBeScheduledToRescheduleContext )
        {
          KiRemoveCurrentlyEnumeratedThreadFromReadyQueue((__int64)v203, v138);
          v145 = v138;
          goto LABEL_255;
        }
        continue;
      }
      break;
    }
    while ( (int)KiAdvanceReadyQueueEnumeratorToNextList((__int64)v203) >= 0 )
    {
      v203[5] = *(_QWORD *)v203[5];
      if ( v203[5] != v203[4] )
      {
        goto LABEL_239;
      }
    }
LABEL_254:
    v145 = 0LL;
LABEL_255:
    if ( v145 )
    {
      KiScheduleThreadToRescheduleContext(
        (unsigned __int8 *)v202,
        v145,
        CanLocalReadyThreadBeScheduledToRescheduleContext,
        0,
        (__int64)&v165);
      continue;
    }
    break;
  }
  for ( ii = 0LL; ; ii = v147 )
  {
    v147 = 0LL;
    if ( LOBYTE(v202[0]) )
    {
      v148 = (volatile signed __int64 **)&v202[3];
      v149 = LOBYTE(v202[0]);
      do
      {
        if ( *v148 > ii && (!v147 || *v148 < v147) )
        {
          v147 = *v148;
        }
        v148 += 5;
        --v149;
      }
      while ( v149 );
    }
    if ( !v147 )
    {
      break;
    }
    _InterlockedAnd64(v147, 0LL);
  }
  v150 = 0;
  v151 = 0;
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
  {
    v151 = 2;
  }
  for ( jj = 0; jj < LOBYTE(v202[0]); v150 |= KiCommitRescheduleContextEntry(
                                                (__int64)&v202[5 * jj++ + 2],
                                                v97,
                                                v151,
                                                &v165) )
  {
    ;
  }
  if ( LODWORD(v202[1]) == 1 )
  {
    v153 = *(unsigned __int8 **)(v202[2] + 34904LL);
    v154 = v153[1] + 1;
    if ( v154 >= *v153 )
    {
      v154 = 0;
    }
    v153[1] = v154;
  }
  v155 = 0LL;
  v156 = 0;
  v157 = v171 & 0xFFFFFFFFFFFFFFFEuLL;
  v195 = v171 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( (v171 & 1) != 0 )
  {
    if ( (v171 & 1) == 1 )
    {
      v155 = (unsigned __int64 *)(*(_QWORD *)(v157 + 34904) + 8LL);
      v156 = **(unsigned __int8 **)(v157 + 34904);
    }
  }
  else
  {
    v155 = &v195;
    v156 = 1;
  }
  while ( v156 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v155[--v156] + 48), 0LL);
  }
  v171 = 0LL;
  if ( v150 )
  {
    KiCompleteRescheduleContext(v202, (__int64)v97);
    p_DeferredDispatchInterrupts = &v97->DeferredDispatchInterrupts;
    KiFlushSoftwareInterruptBatch(&v97->DeferredDispatchInterrupts);
  }
  else
  {
    p_DeferredDispatchInterrupts = &v178->DeferredDispatchInterrupts;
  }
  v159 = v165;
  if ( v165 )
  {
    v160 = 0;
    v165 = (_QWORD *)*v165;
    do
    {
      KiDeferredReadySingleThread(v97, (__int64)(v159 - 27), (__int64)&v165);
      ++v160;
      v159 = v165;
      if ( v165 )
      {
        v165 = (_QWORD *)*v165;
      }
      if ( (v160 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
      }
    }
    while ( v159 );
    KiFlushSoftwareInterruptBatch(p_DeferredDispatchInterrupts);
  }
LABEL_293:
  if ( v6 )
  {
    KiReleasePrcbLocksForIsolationUnit((__int64 *)&v171);
  }
  _disable();
  return 1;
}
