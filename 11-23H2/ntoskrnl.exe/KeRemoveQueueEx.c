/*
 * XREFs of KeRemoveQueueEx
 * Callers:
 *     IoRemoveIoCompletion
 *     KeRemoveQueue
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwTraceDequeueWork
 *     HvlNotifyLongSpinWait
 *     KeAddProcessorAffinityEx
 *     KeAndGroupAffinityEx
 *     KeBugCheckEx
 *     KeEnumerateNextProcessor
 *     KeGetProcessorIndexFromNumber
 *     KeYieldProcessorEx
 *     KiAbProcessContextSwitch
 *     KiAbProcessThreadLocks
 *     KiAbPropagateBoosts
 *     KiAcquireKobjectLockSafe
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAndAffinityEx
 *     KiAttemptFastRemoveQueue
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCommitThreadWait
 *     KiDeliverApc
 *     KiEndThreadAccountingPeriodEx
 *     KiEndThreadCycleAccumulation
 *     KiFastExitThreadWait
 *     KiProcessThreadWaitList
 *     KiQueueReadyThread
 *     KiReadyDeferredReadyList
 *     KiRemoveSystemWorkPriorityKick
 *     KiRequestSoftwareInterrupt
 *     KiSwapContext
 *     KiSwitchQueue
 *     KiTestForAlertPending
 *     memset
 */

ULONG __stdcall KeRemoveQueueEx(
        PKQUEUE Queue,
        KPROCESSOR_MODE WaitMode,
        BOOLEAN Alertable,
        PLARGE_INTEGER Timeout,
        PLIST_ENTRY *EntryArray,
        ULONG Count)
{
  struct _KTHREAD *CurrentThread; // rsi
  PLIST_ENTRY *v7; // rbp
  BOOLEAN v8; // bl
  int v9; // r14d
  __int64 v11; // r12
  unsigned __int8 CurrentIrql; // r8
  _DWORD *SchedulerAssist; // r11
  __int64 v14; // rdx
  ULONG v15; // r15d
  struct _LIST_ENTRY *Flink; // rdx
  LIST_ENTRY *p_EntryListHead; // r8
  ULONG v18; // r13d
  struct _LIST_ENTRY *v19; // rax
  struct _LIST_ENTRY *Blink; // rcx
  __int64 v21; // rax
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned __int64 WaitIrql; // r12
  struct _KTHREAD *v24; // r14
  int v25; // ecx
  struct _KPRCB *v26; // rdi
  __int64 NextThread; // rbx
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // r8
  __int64 CurrentRunTime; // rcx
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rcx
  bool v33; // zf
  struct _KPRCB *v34; // rcx
  signed __int32 *v35; // r8
  signed __int32 v36; // eax
  signed __int32 v37; // ett
  unsigned __int8 v38; // al
  struct _KPRCB *v39; // rcx
  _DWORD *v40; // rdx
  unsigned __int8 v41; // al
  struct _KPRCB *v42; // rcx
  _DWORD *v43; // rdx
  unsigned __int8 v44; // al
  struct _KPRCB *v45; // r9
  _DWORD *v46; // r8
  int v47; // eax
  void (__fastcall *v48)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *); // r10
  __int16 v49; // r13
  unsigned int *v50; // r14
  unsigned __int64 Mask; // rbx
  int v52; // ebp
  unsigned __int8 v53; // di
  __int64 (__fastcall *v54)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v55; // eax
  __int64 (__fastcall *v56)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v57; // eax
  __int64 (__fastcall *v59)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  int v60; // eax
  unsigned __int8 v61; // bp
  int v62; // r14d
  struct _KPRCB *v63; // rbx
  unsigned __int64 v64; // r14
  struct _KTHREAD *v65; // rdi
  __int64 v66; // rbp
  struct _KPRCB *v67; // rcx
  signed __int32 *v68; // r8
  signed __int32 v69; // eax
  signed __int32 v70; // ett
  unsigned __int8 v71; // al
  struct _KPRCB *v72; // rcx
  _DWORD *v73; // rdx
  unsigned __int8 v74; // al
  struct _KPRCB *v75; // r9
  int v76; // eax
  _DWORD *v77; // r8
  int v78; // eax
  __int64 v79; // rcx
  unsigned __int8 v80; // al
  struct _KPRCB *v81; // rcx
  _DWORD *v82; // rdx
  unsigned __int8 v83; // al
  struct _KPRCB *v84; // rcx
  _DWORD *v85; // rdx
  unsigned __int8 v86; // cl
  _DWORD *v87; // r9
  int v88; // r8d
  ULONG_PTR v89; // rdi
  int v90; // eax
  __int64 v91; // rbx
  unsigned __int64 v92; // r8
  $F27E630A2B60FCC8DAD0FAADDC9B3169 *v93; // rbp
  ULONG v94; // ebx
  __int64 v95; // rbx
  int v96; // edx
  unsigned __int64 v97; // rax
  __int64 ThreadTimerDelay; // rdx
  unsigned __int64 v99; // rcx
  struct _LIST_ENTRY *v100; // rax
  struct _LIST_ENTRY *v101; // rcx
  struct _KPRCB *v102; // rax
  unsigned __int8 v103; // r8
  _DWORD *v104; // r10
  __int64 v105; // rdx
  PLIST_ENTRY *v106; // rax
  PLIST_ENTRY *v107; // r14
  PLIST_ENTRY *v108; // r12
  unsigned __int8 v109; // bl
  _DWORD *v110; // r8
  __int64 v111; // r9
  unsigned __int8 v112; // al
  struct _KPRCB *v113; // r9
  _DWORD *v114; // r8
  int v115; // eax
  struct _LIST_ENTRY *v116; // rdx
  struct _LIST_ENTRY *v117; // rcx
  PLIST_ENTRY *v118; // rax
  struct _KPRCB *v119; // rdi
  _DWORD v121[2]; // [rsp+48h] [rbp-370h] BYREF
  PLIST_ENTRY *v122; // [rsp+50h] [rbp-368h]
  ULONG v123; // [rsp+58h] [rbp-360h]
  int v124; // [rsp+5Ch] [rbp-35Ch]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+60h] [rbp-358h] BYREF
  int v126; // [rsp+64h] [rbp-354h]
  __int128 v127; // [rsp+68h] [rbp-350h] BYREF
  int v128; // [rsp+78h] [rbp-340h]
  __int64 v129; // [rsp+80h] [rbp-338h]
  int v130; // [rsp+88h] [rbp-330h] BYREF
  int v131; // [rsp+8Ch] [rbp-32Ch] BYREF
  int v132; // [rsp+90h] [rbp-328h] BYREF
  int v133; // [rsp+94h] [rbp-324h] BYREF
  _QWORD *v134; // [rsp+98h] [rbp-320h] BYREF
  _DWORD v135[2]; // [rsp+A0h] [rbp-318h] BYREF
  _DWORD v136[2]; // [rsp+A8h] [rbp-310h] BYREF
  _DWORD v137[2]; // [rsp+B0h] [rbp-308h] BYREF
  _DWORD v138[2]; // [rsp+B8h] [rbp-300h] BYREF
  _DWORD v139[2]; // [rsp+C0h] [rbp-2F8h] BYREF
  _DWORD v140[2]; // [rsp+C8h] [rbp-2F0h] BYREF
  LONGLONG QuadPart; // [rsp+D0h] [rbp-2E8h]
  __int128 v142; // [rsp+D8h] [rbp-2E0h] BYREF
  __int64 v143; // [rsp+E8h] [rbp-2D0h]
  __int64 v144; // [rsp+F0h] [rbp-2C8h] BYREF
  __int64 v145[2]; // [rsp+F8h] [rbp-2C0h] BYREF
  unsigned __int64 v146; // [rsp+108h] [rbp-2B0h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+110h] [rbp-2A8h]
  int v148; // [rsp+118h] [rbp-2A0h] BYREF
  __int128 v149; // [rsp+11Ch] [rbp-29Ch]
  _GROUP_AFFINITY v150; // [rsp+130h] [rbp-288h] BYREF
  _QWORD v151[34]; // [rsp+140h] [rbp-278h] BYREF
  _QWORD v152[34]; // [rsp+250h] [rbp-168h] BYREF
  int v153; // [rsp+3B0h] [rbp-8h]

  CurrentThread = KeGetCurrentThread();
  v7 = EntryArray;
  v8 = Alertable;
  v9 = 4;
  BugCheckParameter2 = (ULONG_PTR)Queue;
  v11 = WaitMode;
  v122 = EntryArray;
  QuadPart = 0LL;
  v129 = 4LL;
  if ( !_bittestandreset((signed __int32 *)&CurrentThread->116, 2u) )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v14) = 4;
      }
      else
      {
        v14 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v14;
    }
    CurrentThread->WaitIrql = CurrentIrql;
  }
  v15 = 1;
  if ( Timeout )
  {
    if ( Timeout->HighPart >= 0 )
    {
      QuadPart = Timeout->QuadPart;
      v124 = 1;
    }
    else
    {
      v124 = 2;
      QuadPart = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
               - SharedUserData.InterruptTimeBias
               - (Timeout->QuadPart
                + CurrentThread->RelativeTimerBias);
      v8 = Alertable;
    }
  }
  else
  {
    v124 = 0;
  }
  if ( (PKQUEUE)CurrentThread->Queue == Queue )
  {
    if ( Queue->Header.SignalState && Queue->CurrentCount <= Queue->MaximumCount )
    {
      v130 = 0;
      while ( _interlockedbittestandset(&Queue->Header.Lock, 7u) )
      {
        do
        {
          KeYieldProcessorEx(&v130);
        }
        while ( (Queue->Header.LockNV & 0x80u) != 0 );
      }
      if ( Queue->Header.SignalState && Queue->CurrentCount <= Queue->MaximumCount )
      {
        Flink = Queue->EntryListHead.Flink;
        p_EntryListHead = &Queue->EntryListHead;
        v18 = 0;
        do
        {
          --Queue->Header.SignalState;
          v19 = Flink->Flink;
          if ( !Flink->Flink )
          {
            KeBugCheckEx(0x96u, (ULONG_PTR)Flink, (ULONG_PTR)Queue, ExWorkerQueue, (ULONG_PTR)Flink[1].Flink);
          }
          Blink = Flink->Blink;
          if ( v19->Blink != Flink || Blink->Flink != Flink )
          {
            __fastfail(3u);
          }
          Blink->Flink = v19;
          v19->Blink = Blink;
          v21 = v18++;
          Flink->Flink = 0LL;
          v123 = v18;
          EntryArray[v21] = Flink;
          Flink = p_EntryListHead->Flink;
        }
        while ( p_EntryListHead->Flink != p_EntryListHead && v18 < Count );
        if ( v18 )
        {
          _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
          CurrentPrcb = KeGetCurrentPrcb();
          WaitIrql = CurrentThread->WaitIrql;
          if ( (unsigned __int8)WaitIrql < 2u )
          {
            v24 = CurrentPrcb->CurrentThread;
            if ( CurrentPrcb->NextThread )
            {
              v25 = v24->AbEntrySummary | v24->AbOrphanedEntrySummary;
              v134 = 0LL;
              if ( v25 != 63 )
              {
                v26 = KeGetCurrentPrcb();
                v144 = 0LL;
                KiAbProcessThreadLocks(
                  (__int64)v24,
                  1,
                  1,
                  1,
                  (unsigned __int64)&v134,
                  &v144,
                  &v26->AbSelfIoBoostsList.Next);
                KiAbPropagateBoosts(&v144, &v26->AbSelfIoBoostsList.Next, (unsigned __int64)&v134);
                KiReadyDeferredReadyList(v26, &v134);
              }
              v131 = 0;
              v146 = (unsigned __int64)CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
              while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->PrcbLock, 0LL) )
              {
                do
                {
                  KeYieldProcessorEx(&v131);
                }
                while ( CurrentPrcb->PrcbLock );
              }
              NextThread = (__int64)CurrentPrcb->NextThread;
              CurrentPrcb->NextThread = 0LL;
              _disable();
              CurrentPrcb->NestingLevel = 1;
              v28 = __rdtsc();
              v29 = v28 - CurrentPrcb->StartCycles;
              v24->CycleTime += v29;
              CurrentRunTime = v24->CurrentRunTime;
              v31 = v29 * CurrentPrcb->CpuCycleScalingFactor;
              CurrentPrcb->StartCycles = v28;
              v32 = (v31 >> 16) + CurrentRunTime;
              if ( v32 > 0xFFFFFFFF )
              {
                LODWORD(v32) = -1;
              }
              v33 = (v24->Header.Size & 0xBE) == 0;
              v24->CurrentRunTime = v32;
              if ( !v33 )
              {
                KiEndThreadAccountingPeriodEx(CurrentPrcb, (__int64)v24, v29, 1);
              }
              v34 = KeGetCurrentPrcb();
              v35 = (signed __int32 *)v34->SchedulerAssist;
              if ( v35 )
              {
                _m_prefetchw(v35);
                v36 = *v35;
                do
                {
                  v37 = v36;
                  v36 = _InterlockedCompareExchange(v35, v36 & 0xFFDFFFFF, v36);
                }
                while ( v37 != v36 );
                if ( (v36 & 0x200000) != 0 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v34);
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
              v24->WaitReason = 32;
              v24->WaitIrql = WaitIrql;
              KiQueueReadyThread(CurrentPrcb, (__int64 *)&v146, v24);
              if ( !(unsigned __int8)KiSwapContext((__int64)v24, NextThread, (unsigned __int8)WaitIrql) )
              {
                goto LABEL_64;
              }
              if ( (_DWORD)KiIrqlFlags )
              {
                v38 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v38 - 2) <= 0xDu )
                {
                  v39 = KeGetCurrentPrcb();
                  v40 = v39->SchedulerAssist;
                  v33 = (v40[5] & 0xFFFF0003) == 0;
                  v40[5] &= 0xFFFF0003;
                  if ( v33 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)v39);
                  }
                }
              }
            }
            else
            {
              if ( (v24->MiscFlags & 0x40) == 0 )
              {
                goto LABEL_64;
              }
              if ( (_DWORD)KiIrqlFlags )
              {
                v41 = KeGetCurrentIrql();
                if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v41 - 2) <= 0xDu )
                {
                  v42 = KeGetCurrentPrcb();
                  v43 = v42->SchedulerAssist;
                  v33 = (v43[5] & 0xFFFF0003) == 0;
                  v43[5] &= 0xFFFF0003;
                  if ( v33 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)v42);
                  }
                }
              }
            }
            __writecr8(1uLL);
            v24->MiscFlags &= ~0x40u;
            KiDeliverApc(0, 0LL, 0LL);
LABEL_64:
            if ( (_DWORD)KiIrqlFlags )
            {
              v44 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v44 - 2) <= 0xDu )
              {
                v45 = KeGetCurrentPrcb();
                v46 = v45->SchedulerAssist;
                v47 = ~(unsigned __int16)(-1LL << ((unsigned __int8)WaitIrql + 1));
                v33 = (v47 & v46[5]) == 0;
                v46[5] &= v47;
                if ( v33 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v45);
                }
              }
            }
            __writecr8(WaitIrql);
            goto LABEL_98;
          }
          if ( !CurrentPrcb->NextThread || CurrentPrcb->DpcRoutineActive )
          {
LABEL_98:
            if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
            {
              EtwTraceDequeueWork((__int64)CurrentThread, (__int64)v122, v18);
            }
            return v18;
          }
          if ( CurrentPrcb->NestingLevel )
          {
            CurrentPrcb->InterruptRequest = 1;
            goto LABEL_98;
          }
          memset(&v151[1], 0, 0x100uLL);
          v149 = 0LL;
          if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x40) != 0 && !HalpInterruptNoShorthand )
          {
            v148 = 3;
            v48 = *(void (__fastcall **)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *))(HalpInterruptController
                                                                                               + 120);
            ProcNumber = (_PROCESSOR_NUMBER)-1;
            v121[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
            v121[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
            v126 = 1;
            _disable();
            v48(*(_QWORD *)(HalpInterruptController + 16), v121, &v148, 47LL, &ProcNumber);
            if ( (v153 & 0x200) != 0 )
            {
              _enable();
            }
            goto LABEL_98;
          }
          LODWORD(v151[0]) = 2097153;
          memset((char *)v151 + 4, 0, 0x104uLL);
          KeAddProcessorAffinityEx((unsigned __int16 *)v151, KeGetPcr()->Prcb.Number);
          v143 = 0LL;
          v121[0] = 0;
          v150 = 0LL;
          v142 = 0LL;
          memset(&v152[1], 0, 0x100uLL);
          v128 = 0;
          v127 = 0LL;
          if ( qword_140C62608 )
          {
            qword_140C62608(v151, 47LL);
            goto LABEL_98;
          }
          LODWORD(v152[0]) = 2097153;
          memset((char *)v152 + 4, 0, 0x104uLL);
          KiAndAffinityEx((unsigned __int16 *)&HalpInterruptPhysicalTargets, (unsigned __int16 *)v151, v152, 0x20u);
          v49 = v153;
          if ( HalpInterruptClusterModeEnabled )
          {
            v50 = (unsigned int *)HalpInterruptClusterData;
            ProcNumber = 0;
            if ( HalpInterruptClusterData < (unsigned __int64)HalpInterruptClusterDataEnd )
            {
              do
              {
                if ( (unsigned int)KeAndGroupAffinityEx(v151, (_GROUP_AFFINITY *)(v50 + 2), &v150) )
                {
                  Mask = v150.Mask;
                  v52 = 0;
                  LODWORD(v127) = 6;
                  v53 = 0;
                  *((_QWORD *)&v127 + 1) = *v50;
                  ProcNumber.Group = v150.Group;
                  for ( ProcNumber.Number = 0; Mask; ProcNumber.Number = v53 )
                  {
                    if ( (Mask & 1) != 0 )
                    {
                      v121[0] = KeGetProcessorIndexFromNumber(&ProcNumber);
                      v52 |= *(_DWORD *)(HalpInterruptTargets + 24LL * v121[0] + 12);
                      HIDWORD(v127) = v52;
                    }
                    ++v53;
                    Mask >>= 1;
                  }
                  v135[0] = -1;
                  v135[1] = 1;
                  v136[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
                  v136[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
                  v54 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController
                                                                                                  + 120);
                  _disable();
                  v55 = v54(*(_QWORD *)(HalpInterruptController + 16), v136, &v127, 47LL, v135);
                  if ( (v49 & 0x200) != 0 )
                  {
                    _enable();
                  }
                  if ( v55 < 0 )
                  {
                    goto LABEL_97;
                  }
                }
                v50 += 6;
              }
              while ( (unsigned __int64)v50 < HalpInterruptClusterDataEnd );
            }
            v9 = v129;
          }
          else if ( !HalpInterruptPhysicalModeOnly )
          {
            *((_QWORD *)&v142 + 1) = v151[1];
            LODWORD(v127) = 5;
            *(_QWORD *)&v142 = v151;
            DWORD2(v127) = 0;
            while ( !(unsigned int)KeEnumerateNextProcessor(v121, (unsigned __int16 **)&v142) )
            {
              if ( *(_DWORD *)(HalpInterruptTargets + 24LL * v121[0]) == 5 )
              {
                DWORD2(v127) |= *(_DWORD *)(HalpInterruptTargets + 24LL * v121[0] + 8);
              }
            }
            if ( DWORD2(v127) )
            {
              v137[0] = -1;
              v137[1] = 1;
              v138[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
              v138[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
              v59 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController
                                                                                              + 120);
              _disable();
              v60 = v59(*(_QWORD *)(HalpInterruptController + 16), v138, &v127, 47LL, v137);
              if ( (v49 & 0x200) != 0 )
              {
                _enable();
              }
              if ( v60 < 0 )
              {
                goto LABEL_97;
              }
            }
          }
          *((_QWORD *)&v142 + 1) = v152[1];
          v121[0] = 0;
          *(_QWORD *)&v142 = v152;
          LOWORD(v143) = 0;
          if ( !(unsigned int)KeEnumerateNextProcessor(v121, (unsigned __int16 **)&v142) )
          {
            do
            {
              LODWORD(v127) = v9;
              v139[0] = -1;
              v139[1] = 1;
              DWORD2(v127) = *(_DWORD *)(HalpInterruptTargets + 24LL * v121[0] + 8);
              v140[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
              v140[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
              v56 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController
                                                                                              + 120);
              _disable();
              v57 = v56(*(_QWORD *)(HalpInterruptController + 16), v140, &v127, 47LL, v139);
              if ( (v49 & 0x200) != 0 )
              {
                _enable();
              }
            }
            while ( v57 >= 0 && !(unsigned int)KeEnumerateNextProcessor(v121, (unsigned __int16 **)&v142) );
          }
LABEL_97:
          v18 = v123;
          goto LABEL_98;
        }
      }
      _InterlockedAnd(&Queue->Header.Lock, 0xFFFFFF7F);
    }
    else if ( Timeout && !Timeout->QuadPart )
    {
      if ( (Queue->Header.Signalling & 1) != 0 )
      {
        *EntryArray = (PLIST_ENTRY)128;
      }
      else
      {
        if ( v8 )
        {
          v132 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
          {
            do
            {
              KeYieldProcessorEx(&v132);
            }
            while ( CurrentThread->ThreadLock );
          }
        }
        v78 = KiTestForAlertPending(CurrentThread, v8, v11, 1);
        v79 = v78;
        if ( !v78 )
        {
          v79 = 258LL;
        }
        *EntryArray = (PLIST_ENTRY)v79;
        if ( v8 )
        {
          CurrentThread->ThreadLock = 0LL;
        }
      }
      v63 = KeGetCurrentPrcb();
      v64 = CurrentThread->WaitIrql;
      v145[0] = 0LL;
      if ( (unsigned __int8)v64 >= 2u )
      {
        if ( v63->NextThread && !v63->DpcRoutineActive )
        {
          KiRequestSoftwareInterrupt(v63, 2);
        }
      }
      else
      {
        v65 = v63->CurrentThread;
        if ( v63->NextThread )
        {
          KiAbProcessContextSwitch(v63->CurrentThread, 0);
          KiAcquirePrcbLocksForIsolationUnit((__int64)v63, 0, v145);
          v66 = (__int64)v63->NextThread;
          v63->NextThread = 0LL;
          _disable();
          KiEndThreadCycleAccumulation(v63, (__int64)v65, 0LL);
          v67 = KeGetCurrentPrcb();
          v68 = (signed __int32 *)v67->SchedulerAssist;
          if ( v68 )
          {
            _m_prefetchw(v68);
            v69 = *v68;
            do
            {
              v70 = v69;
              v69 = _InterlockedCompareExchange(v68, v69 & 0xFFDFFFFF, v69);
            }
            while ( v70 != v69 );
            if ( (v69 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v67);
            }
          }
          _enable();
          v63->CurrentThread = (_KTHREAD *)v66;
          if ( *(_BYTE *)(v66 + 388) == 1 )
          {
            *(_DWORD *)(v66 + 132) = *(_DWORD *)(v66 + 132) - *(_DWORD *)(v66 + 436) + SharedUserData.TickCount.LowPart;
          }
          *(_BYTE *)(v66 + 388) = 2;
          v65->WaitReason = 32;
          v65->WaitIrql = v64;
          KiQueueReadyThread(v63, v145, v65);
          if ( (unsigned __int8)KiSwapContext((__int64)v65, v66, (unsigned __int8)v64) )
          {
            if ( (_DWORD)KiIrqlFlags )
            {
              v71 = KeGetCurrentIrql();
              if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v71 - 2) <= 0xDu )
              {
                v72 = KeGetCurrentPrcb();
                v73 = v72->SchedulerAssist;
                v33 = (v73[5] & 0xFFFF0003) == 0;
                v73[5] &= 0xFFFF0003;
                if ( v33 )
                {
                  KiRemoveSystemWorkPriorityKick((__int64)v72);
                }
              }
            }
            __writecr8(1uLL);
            v65->MiscFlags &= ~0x40u;
            KiDeliverApc(0, 0LL, 0LL);
          }
          v7 = v122;
        }
        else if ( (v65->MiscFlags & 0x40) != 0 )
        {
          if ( (_DWORD)KiIrqlFlags )
          {
            v80 = KeGetCurrentIrql();
            if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v80 - 2) <= 0xDu )
            {
              v81 = KeGetCurrentPrcb();
              v82 = v81->SchedulerAssist;
              v33 = (v82[5] & 0xFFFF0003) == 0;
              v82[5] &= 0xFFFF0003;
              if ( v33 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v81);
              }
            }
          }
          __writecr8(1uLL);
          v65->MiscFlags &= ~0x40u;
          KiDeliverApc(0, 0LL, 0LL);
        }
        if ( (_DWORD)KiIrqlFlags )
        {
          v74 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v74 - 2) <= 0xDu )
          {
            v75 = KeGetCurrentPrcb();
            v76 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v64 + 1));
            v77 = v75->SchedulerAssist;
            v33 = (v76 & v77[5]) == 0;
            v77[5] &= v76;
            if ( v33 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v75);
            }
          }
        }
        __writecr8(v64);
      }
      if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
      {
        EtwTraceDequeueWork((__int64)CurrentThread, (__int64)v7, 1);
        return 1;
      }
      return v15;
    }
  }
  while ( 2 )
  {
    v61 = CurrentThread->WaitIrql;
    v62 = v129;
    while ( 1 )
    {
      CurrentThread->MiscFlags &= ~0x10u;
      CurrentThread->WaitRegister.Flags = 0;
      CurrentThread->WaitMode = v11;
      if ( v8 )
      {
        CurrentThread->MiscFlags |= 0x10u;
      }
      v133 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v133);
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( !CurrentThread->ApcState.KernelApcPending || CurrentThread->SpecialApcDisable || v61 )
      {
        break;
      }
      CurrentThread->ThreadLock = 0LL;
      if ( (_DWORD)KiIrqlFlags )
      {
        v83 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v83 - 2) <= 0xDu )
        {
          v84 = KeGetCurrentPrcb();
          v85 = v84->SchedulerAssist;
          v33 = (v85[5] & 0xFFFF0003) == 0;
          v85[5] &= 0xFFFF0003;
          if ( v33 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v84);
          }
        }
      }
      __writecr8(1uLL);
      KiDeliverApc(0, 0LL, 0LL);
      v86 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v86 <= 0xFu )
      {
        v87 = KeGetCurrentPrcb()->SchedulerAssist;
        v88 = v87[5];
        if ( v86 != 2 )
        {
          v87[5] = (-1 << (v86 + 1)) & 4 | v88;
          goto LABEL_181;
        }
        v87[5] = v62 | v88;
        CurrentThread->WaitIrql = 0;
      }
      else
      {
LABEL_181:
        CurrentThread->WaitIrql = 0;
      }
    }
    v89 = BugCheckParameter2;
    if ( v8 )
    {
      if ( CurrentThread->Alerted[v11] )
      {
        v90 = 257;
        CurrentThread->Alerted[v11] = 0;
        v91 = 257LL;
      }
      else if ( !(_BYTE)v11
             || (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink == &CurrentThread->ApcStateFill[16] )
      {
        if ( CurrentThread->Alerted[0] )
        {
          v90 = 257;
          CurrentThread->Alerted[0] = 0;
          v91 = 257LL;
        }
        else
        {
          v90 = 0;
          v91 = 0LL;
        }
      }
      else
      {
        CurrentThread->ApcState.UserApcPendingAll |= 2u;
        v90 = 192;
        v91 = 192LL;
      }
      if ( !v90 )
      {
LABEL_192:
        CurrentThread->WaitBlockFill6[68] = 5;
        LODWORD(v91) = 0;
        CurrentThread->WaitReason = 15;
        CurrentThread->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
        CurrentThread->ThreadLock = 0LL;
        goto LABEL_193;
      }
    }
    else
    {
      if ( (CurrentThread->ApcState.UserApcPendingAll & 2) == 0 || !(_BYTE)v11 )
      {
        goto LABEL_192;
      }
      v91 = 192LL;
    }
    CurrentThread->ThreadLock = 0LL;
    KiCheckForThreadDispatch(KeGetCurrentPrcb(), v61);
    if ( v91 )
    {
      v106 = v122;
      *v122 = (PLIST_ENTRY)v91;
      if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
      {
        EtwTraceDequeueWork((__int64)CurrentThread, (__int64)v106, 1);
      }
      return v15;
    }
LABEL_193:
    v92 = (unsigned __int64)CurrentThread->Queue;
    if ( v89 != v92 )
    {
      KiSwitchQueue(CurrentThread, v89, v92);
    }
    v93 = &CurrentThread->320;
    CurrentThread->WaitBlock[0].WaitType = 3;
    CurrentThread->WaitBlockFill4[17] = 4;
    CurrentThread->WaitBlock[0].Object = (PVOID)v89;
    CurrentThread->WaitBlock[0].WaitKey = 128;
    if ( _interlockedbittestandset((volatile signed __int32 *)v89, 7u) )
    {
      do
      {
        LODWORD(v91) = v91 + 1;
        if ( ((unsigned int)v91 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait();
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (*(_DWORD *)v89 & 0x80u) != 0 || _interlockedbittestandset((volatile signed __int32 *)v89, 7u) );
    }
    if ( *(_DWORD *)(v89 + 4)
      && *(_DWORD *)(v89 + 40) <= *(_DWORD *)(v89 + 44)
      && (v94 = KiAttemptFastRemoveQueue(v89, (__int64)v122, Count)) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)v89, 0xFFFFFF7F);
      v107 = v122;
    }
    else
    {
      if ( (*(_BYTE *)(v89 + 1) & 1) != 0 )
      {
        if ( CurrentThread->Queue )
        {
          v116 = CurrentThread->QueueListEntry.Flink;
          v117 = CurrentThread->QueueListEntry.Blink;
          if ( v116->Blink != &CurrentThread->QueueListEntry || v117->Flink != &CurrentThread->QueueListEntry )
          {
            goto LABEL_274;
          }
          v117->Flink = v116;
          v116->Blink = v117;
          CurrentThread->Queue = 0LL;
        }
        _InterlockedAnd((volatile signed __int32 *)v89, 0xFFFFFF7F);
        v118 = v122;
        *v122 = (PLIST_ENTRY)128;
        v107 = v118;
      }
      else
      {
        v95 = QuadPart;
        v96 = v124;
        v97 = QuadPart;
        if ( v124 == 2 )
        {
          ThreadTimerDelay = CurrentThread->ThreadTimerDelay;
          v99 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
              - CurrentThread->RelativeTimerBias
              - SharedUserData.InterruptTimeBias;
          v97 = QuadPart;
          if ( CurrentThread->WaitMode
            && !CurrentThread->WaitBlock[3].SpareLong
            && !CurrentThread->WaitIrql
            && !CurrentThread->ApcState.InProgressFlags
            && (_DWORD)ThreadTimerDelay )
          {
            v97 = QuadPart + ThreadTimerDelay;
          }
          v96 = v124;
LABEL_223:
          if ( v99 <= v97 )
          {
LABEL_224:
            _InterlockedDecrement((volatile signed __int32 *)(v89 + 40));
            v100 = (struct _LIST_ENTRY *)(v89 + 8);
            v101 = *(struct _LIST_ENTRY **)(v89 + 8);
            if ( v101->Blink == (struct _LIST_ENTRY *)(v89 + 8) )
            {
              v93->WaitBlock[0].WaitListEntry.Flink = v101;
              CurrentThread->WaitBlock[0].WaitListEntry.Blink = v100;
              v101->Blink = (struct _LIST_ENTRY *)v93;
              v100->Flink = (struct _LIST_ENTRY *)v93;
              _InterlockedAnd((volatile signed __int32 *)v89, 0xFFFFFF7F);
              CurrentThread->WaitBlockCount = 1;
              v102 = KiCommitThreadWait(CurrentThread, (__int64 *)&CurrentThread->320, v96, v95, 0LL);
              CurrentThread->WaitReason = 0;
              if ( v102 == (struct _KPRCB *)256 )
              {
                v103 = KeGetCurrentIrql();
                __writecr8(2uLL);
                if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v103 <= 0xFu )
                {
                  v104 = KeGetCurrentPrcb()->SchedulerAssist;
                  if ( v103 == 2 )
                  {
                    LODWORD(v105) = v129;
                  }
                  else
                  {
                    v105 = (-1LL << (v103 + 1)) & 4;
                  }
                  v104[5] |= v105;
                }
                v8 = Alertable;
                CurrentThread->WaitIrql = v103;
                continue;
              }
              v108 = v122;
              *v122 = (PLIST_ENTRY)v102;
              if ( Count > 1
                && v102 != (struct _KPRCB *)128
                && (unsigned __int64)&v102[-1].PrcbPad141[487] + 7 > 1
                && v102 != (struct _KPRCB *)192
                && *(_DWORD *)(v89 + 4) )
              {
                v109 = KeGetCurrentIrql();
                __writecr8(2uLL);
                if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v109 <= 0xFu )
                {
                  v110 = KeGetCurrentPrcb()->SchedulerAssist;
                  if ( v109 == 2 )
                  {
                    LODWORD(v111) = v129;
                  }
                  else
                  {
                    v111 = (-1LL << (v109 + 1)) & 4;
                  }
                  v110[5] |= v111;
                }
                KiAcquireKobjectLockSafe((volatile signed __int32 *)v89);
                if ( *(_DWORD *)(v89 + 4) )
                {
                  v15 = KiAttemptFastRemoveQueue(v89, (__int64)(v108 + 1), Count - 1) + 1;
                }
                _InterlockedAnd((volatile signed __int32 *)v89, 0xFFFFFF7F);
                if ( (_DWORD)KiIrqlFlags )
                {
                  v112 = KeGetCurrentIrql();
                  if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v112 <= 0xFu && v109 <= 0xFu && v112 >= 2u )
                  {
                    v113 = KeGetCurrentPrcb();
                    v114 = v113->SchedulerAssist;
                    v115 = ~(unsigned __int16)(-1LL << (v109 + 1));
                    v33 = (v115 & v114[5]) == 0;
                    v114[5] &= v115;
                    if ( v33 )
                    {
                      KiRemoveSystemWorkPriorityKick((__int64)v113);
                    }
                  }
                }
                __writecr8(v109);
              }
              if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
              {
                EtwTraceDequeueWork((__int64)CurrentThread, (__int64)v108, v15);
                return v15;
              }
              return v15;
            }
LABEL_274:
            __fastfail(3u);
          }
        }
        else
        {
          if ( !v124 )
          {
            goto LABEL_224;
          }
          if ( QuadPart )
          {
            v99 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            goto LABEL_223;
          }
        }
        _InterlockedAnd((volatile signed __int32 *)v89, 0xFFFFFF7F);
        v107 = v122;
        *v122 = (PLIST_ENTRY)258;
      }
      v94 = 1;
    }
    break;
  }
  CurrentThread->WaitReason = 0;
  v119 = KeGetCurrentPrcb();
  if ( v119->DeferredReadyListHead.Next )
  {
    KiProcessThreadWaitList(v119, 1, 0, 2);
  }
  KiFastExitThreadWait(v119, CurrentThread, 1);
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    EtwTraceDequeueWork((__int64)CurrentThread, (__int64)v107, v94);
  }
  return v94;
}
