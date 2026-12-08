/*
 * XREFs of KeBoostPriorityThread
 * Callers:
 *     ExpCreateWorkerThread
 *     NtSetInformationProcess
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwTracePriority
 *     HalRequestSoftwareInterrupt
 *     KeAddProcessorAffinityEx
 *     KeAndGroupAffinityEx
 *     KeEnumerateNextProcessor
 *     KeGetProcessorIndexFromNumber
 *     KeYieldProcessorEx
 *     KiAbProcessThreadLocks
 *     KiAbPropagateBoosts
 *     KiAndAffinityEx
 *     KiBeginCounterAccumulation
 *     KiDeferredReadySingleThread
 *     KiDeliverApc
 *     KiEndThreadAccountingPeriodEx
 *     KiFlushSoftwareInterruptBatch
 *     KiGetProcessorEfficiencyClass
 *     KiQueueReadyThread
 *     KiReadyDeferredReadyList
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetPriorityThread
 *     KiSwapContext
 *     memset
 *     PoGetFrequencyBucket
 */

char __fastcall KeBoostPriorityThread(__int64 a1, int a2)
{
  void *v2; // rax
  __int64 v4; // rbp
  int v5; // r14d
  int v6; // r13d
  unsigned __int8 CurrentIrql; // r15
  _DWORD *SchedulerAssist; // r9
  __int64 v9; // rdx
  struct _KPRCB *CurrentPrcb; // rsi
  _KTHREAD *CurrentThread; // rbx
  int v12; // ecx
  int v13; // eax
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rbx
  __int64 v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // r11
  bool ProcessorEfficiencyClass; // al
  __int64 v22; // r9
  __int64 v23; // r10
  __int64 v24; // rax
  struct _KPRCB *v25; // r8
  signed __int32 *v26; // rdx
  signed __int32 v27; // eax
  signed __int32 v28; // ett
  unsigned __int64 v29; // rcx
  _QWORD **v30; // rbx
  char v31; // di
  struct _KTHREAD *v32; // r14
  int v33; // ecx
  struct _KPRCB *v34; // rdi
  __int64 NextThread; // rbx
  unsigned __int64 v36; // r8
  unsigned __int64 v37; // r10
  __int64 CurrentRunTime; // rax
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rax
  struct _KPRCB *v41; // r8
  signed __int32 *v42; // rdx
  signed __int32 v43; // eax
  signed __int32 v44; // ett
  unsigned int v45; // r8d
  bool v46; // zf
  unsigned __int8 v47; // al
  struct _KPRCB *v48; // rcx
  _DWORD *v49; // rdx
  unsigned __int8 v50; // al
  struct _KPRCB *v51; // r9
  _DWORD *v52; // r8
  int v53; // eax
  int v54; // eax
  __int64 (__fastcall *v55)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *); // rax
  __int16 v56; // r12
  unsigned int *v57; // rbx
  unsigned __int64 Mask; // rdi
  unsigned __int8 v59; // si
  __int64 (__fastcall *v60)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  __int64 (__fastcall *v61)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  __int64 (__fastcall *v62)(_QWORD, __int64 *, __int128 *, __int64, _DWORD *); // rax
  _DWORD v64[2]; // [rsp+40h] [rbp-338h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+48h] [rbp-330h] BYREF
  int v66; // [rsp+4Ch] [rbp-32Ch]
  _QWORD *v67; // [rsp+50h] [rbp-328h] BYREF
  __int128 v68; // [rsp+58h] [rbp-320h] BYREF
  int v69; // [rsp+68h] [rbp-310h]
  __int64 v70; // [rsp+70h] [rbp-308h] BYREF
  int v71; // [rsp+78h] [rbp-300h] BYREF
  int v72; // [rsp+7Ch] [rbp-2FCh] BYREF
  int v73; // [rsp+80h] [rbp-2F8h]
  _QWORD *v74; // [rsp+88h] [rbp-2F0h] BYREF
  __int128 v75; // [rsp+90h] [rbp-2E8h] BYREF
  __int64 v76; // [rsp+A0h] [rbp-2D8h]
  __int64 v77; // [rsp+A8h] [rbp-2D0h] BYREF
  _DWORD v78[2]; // [rsp+B0h] [rbp-2C8h] BYREF
  _DWORD v79[2]; // [rsp+B8h] [rbp-2C0h] BYREF
  _DWORD v80[2]; // [rsp+C0h] [rbp-2B8h] BYREF
  _DWORD v81[2]; // [rsp+C8h] [rbp-2B0h] BYREF
  _DWORD v82[2]; // [rsp+D0h] [rbp-2A8h] BYREF
  unsigned __int64 v83; // [rsp+D8h] [rbp-2A0h] BYREF
  int v84; // [rsp+E0h] [rbp-298h] BYREF
  __int128 v85; // [rsp+E4h] [rbp-294h]
  _GROUP_AFFINITY v86; // [rsp+F8h] [rbp-280h] BYREF
  _QWORD v87[34]; // [rsp+110h] [rbp-268h] BYREF
  _QWORD v88[34]; // [rsp+220h] [rbp-158h] BYREF
  int v89; // [rsp+370h] [rbp-8h]

  v2 = &KiInitialProcess;
  v70 = a1;
  v4 = a1;
  if ( *(_UNKNOWN **)(a1 + 544) == &KiInitialProcess )
  {
    return (char)v2;
  }
  v5 = 0;
  v67 = 0LL;
  v6 = 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags
    && ((unsigned __int8)KiIrqlFlags & 1) != 0
    && CurrentIrql <= (unsigned __int8)((_BYTE)v67 + 15) )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v9) = 4;
    }
    else
    {
      v9 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v9;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v71 = 0;
  CurrentThread = CurrentPrcb->CurrentThread;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v71);
    }
    while ( *(_QWORD *)(v4 + 64) );
  }
  v12 = *(char *)(v4 + 195);
  v73 = v12;
  if ( v12 < 16 && !*(_BYTE *)(v4 + 564) )
  {
    v13 = a2 + *(char *)(v4 + 563);
    if ( v13 > v12 )
    {
      v6 = a2 + *(char *)(v4 + 563);
      if ( v13 >= 16 )
      {
        v6 = 15;
      }
      if ( (_KTHREAD *)v4 != CurrentThread || CurrentPrcb->NestingLevel )
      {
        v16 = *(_QWORD *)(v4 + 72);
      }
      else
      {
        _disable();
        CurrentPrcb->NestingLevel = 1;
        v14 = __rdtsc();
        v15 = v14 - CurrentPrcb->StartCycles;
        v16 = v15 + *(_QWORD *)(v4 + 72);
        *(_QWORD *)(v4 + 72) = v16;
        v17 = *(unsigned int *)(v4 + 80);
        v18 = v15 * CurrentPrcb->CpuCycleScalingFactor;
        CurrentPrcb->StartCycles = v14;
        v19 = (v18 >> 16) + v17;
        if ( v19 > 0xFFFFFFFF )
        {
          LODWORD(v19) = -1;
        }
        v46 = (*(_BYTE *)(v4 + 2) & 0xBE) == 0;
        *(_DWORD *)(v4 + 80) = v19;
        if ( !v46 )
        {
          KiEndThreadAccountingPeriodEx(CurrentPrcb, v4, v15, 0);
        }
        v20 = __rdtsc();
        CurrentPrcb->CycleTime += v20 - CurrentPrcb->StartCycles;
        if ( (*(_BYTE *)(v4 + 2) & 0x20) != 0 )
        {
          PoGetFrequencyBucket(CurrentPrcb);
          ProcessorEfficiencyClass = KiGetProcessorEfficiencyClass(CurrentPrcb);
          CurrentPrcb->Cycles[v22][ProcessorEfficiencyClass] += v23;
        }
        if ( (*(_BYTE *)(v4 + 2) & 0x40) != 0 )
        {
          v24 = *(_QWORD *)(v4 + 968);
          if ( v24 )
          {
            *(_BYTE *)(v24 + 64) = 1;
          }
        }
        CurrentPrcb->StartCycles = v20;
        if ( (*(_BYTE *)(v4 + 2) & 2) != 0 )
        {
          KiBeginCounterAccumulation((PKTHREAD)v4, 0);
        }
        CurrentPrcb->NestingLevel = 0;
        if ( CurrentPrcb->InterruptRequest )
        {
          CurrentPrcb->InterruptRequest = 0;
          HalRequestSoftwareInterrupt(2);
        }
        v25 = KeGetCurrentPrcb();
        v26 = (signed __int32 *)v25->SchedulerAssist;
        if ( v26 )
        {
          _m_prefetchw(v26);
          v27 = *v26;
          do
          {
            v28 = v27;
            v27 = _InterlockedCompareExchange(v26, v27 & 0xFFDFFFFF, v27);
          }
          while ( v28 != v27 );
          if ( (v27 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v25);
          }
        }
        _enable();
      }
      v29 = v16 + KiCyclesPerClockQuantum * (unsigned int)*(unsigned __int8 *)(v4 + 651);
      if ( (*(_DWORD *)(v4 + 120) & 0x20) != 0 )
      {
        _interlockedbittestandreset((volatile signed __int32 *)(v4 + 120), 5u);
      }
      *(_QWORD *)(v4 + 32) = v29;
      KiSetPriorityThread(v4, (unsigned __int64)&v67, v6);
    }
  }
  v30 = (_QWORD **)v67;
  v31 = 0;
  *(_QWORD *)(v4 + 64) = 0LL;
  if ( v30 )
  {
    v67 = *v30;
    do
    {
      KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v30 - 27), (__int64)&v67);
      v30 = (_QWORD **)v67;
      ++v31;
      if ( v67 )
      {
        v67 = (_QWORD *)*v67;
      }
      if ( (v31 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
      }
    }
    while ( v30 );
    v4 = v70;
  }
  LOBYTE(v2) = KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
  if ( CurrentIrql >= 2u )
  {
    if ( CurrentPrcb->NextThread )
    {
      LOBYTE(v2) = CurrentPrcb->DpcRoutineActive;
      if ( !(_BYTE)v2 )
      {
        if ( CurrentPrcb->NestingLevel )
        {
          LOBYTE(v2) = 1;
          CurrentPrcb->InterruptRequest = 1;
        }
        else
        {
          memset(&v87[1], 0, 0x100uLL);
          v85 = 0LL;
          if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x40) == 0 || HalpInterruptNoShorthand )
          {
            LODWORD(v87[0]) = 2097153;
            memset((char *)v87 + 4, 0, 0x104uLL);
            KeAddProcessorAffinityEx((unsigned __int16 *)v87, KeGetPcr()->Prcb.Number);
            v64[0] = 0;
            v76 = 0LL;
            v86 = 0LL;
            v75 = 0LL;
            memset(&v88[1], 0, 0x100uLL);
            v69 = 0;
            v68 = 0LL;
            if ( qword_140C62608 )
            {
              LOBYTE(v2) = qword_140C62608(v87, 47LL);
            }
            else
            {
              LODWORD(v88[0]) = 2097153;
              memset((char *)v88 + 4, 0, 0x104uLL);
              KiAndAffinityEx((unsigned __int16 *)&HalpInterruptPhysicalTargets, (unsigned __int16 *)v87, v88, 0x20u);
              v56 = v89;
              if ( HalpInterruptClusterModeEnabled )
              {
                v57 = (unsigned int *)HalpInterruptClusterData;
                ProcNumber = 0;
                while ( (unsigned __int64)v57 < HalpInterruptClusterDataEnd )
                {
                  if ( (unsigned int)KeAndGroupAffinityEx(v87, (_GROUP_AFFINITY *)(v57 + 2), &v86) )
                  {
                    Mask = v86.Mask;
                    v59 = 0;
                    LODWORD(v68) = 6;
                    *((_QWORD *)&v68 + 1) = *v57;
                    ProcNumber.Group = v86.Group;
                    for ( ProcNumber.Number = 0; Mask; ProcNumber.Number = v59 )
                    {
                      if ( (Mask & 1) != 0 )
                      {
                        v64[0] = KeGetProcessorIndexFromNumber(&ProcNumber);
                        v5 |= *(_DWORD *)(HalpInterruptTargets + 24LL * v64[0] + 12);
                        HIDWORD(v68) = v5;
                      }
                      ++v59;
                      Mask >>= 1;
                    }
                    v79[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
                    v79[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
                    v78[0] = -1;
                    v78[1] = 1;
                    v60 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
                    _disable();
                    LODWORD(v2) = v60(*(_QWORD *)(HalpInterruptController + 16), v79, &v68, 47LL, v78);
                    if ( (v56 & 0x200) != 0 )
                    {
                      _enable();
                    }
                    v5 = 0;
                    if ( (int)v2 < 0 )
                    {
                      goto LABEL_122;
                    }
                  }
                  v57 += 6;
                }
              }
              else if ( !HalpInterruptPhysicalModeOnly )
              {
                *((_QWORD *)&v75 + 1) = v87[1];
                *(_QWORD *)&v75 = v87;
                LODWORD(v68) = 5;
                DWORD2(v68) = 0;
                while ( !(unsigned int)KeEnumerateNextProcessor(v64, (unsigned __int16 **)&v75) )
                {
                  if ( *(_DWORD *)(HalpInterruptTargets + 24LL * v64[0]) == 5 )
                  {
                    DWORD2(v68) |= *(_DWORD *)(HalpInterruptTargets + 24LL * v64[0] + 8);
                  }
                }
                if ( DWORD2(v68) )
                {
                  v80[0] = -1;
                  v80[1] = 1;
                  v81[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
                  v81[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
                  v61 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController
                                                                                                  + 120);
                  _disable();
                  LODWORD(v2) = v61(*(_QWORD *)(HalpInterruptController + 16), v81, &v68, 47LL, v80);
                  if ( (v56 & 0x200) != 0 )
                  {
                    _enable();
                  }
                  if ( (int)v2 < 0 )
                  {
                    goto LABEL_122;
                  }
                }
              }
              *((_QWORD *)&v75 + 1) = v88[1];
              *(_QWORD *)&v75 = v88;
              v64[0] = 0;
              LOWORD(v76) = 0;
              do
              {
                LODWORD(v2) = KeEnumerateNextProcessor(v64, (unsigned __int16 **)&v75);
                if ( (_DWORD)v2 )
                {
                  break;
                }
                LODWORD(v68) = 4;
                v82[0] = -1;
                v82[1] = 1;
                DWORD2(v68) = *(_DWORD *)(HalpInterruptTargets + 24LL * v64[0] + 8);
                v70 = *(_QWORD *)(HalpInterruptIpiLines + 16);
                v62 = *(__int64 (__fastcall **)(_QWORD, __int64 *, __int128 *, __int64, _DWORD *))(HalpInterruptController
                                                                                                 + 120);
                _disable();
                LODWORD(v2) = v62(*(_QWORD *)(HalpInterruptController + 16), &v70, &v68, 47LL, v82);
                if ( (v56 & 0x200) != 0 )
                {
                  _enable();
                }
              }
              while ( (int)v2 >= 0 );
            }
          }
          else
          {
            v84 = 3;
            v64[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
            v54 = *(_DWORD *)(HalpInterruptIpiLines + 16);
            ProcNumber = (_PROCESSOR_NUMBER)-1;
            v64[0] = v54;
            v55 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *))(HalpInterruptController
                                                                                                  + 120);
            v66 = 1;
            _disable();
            LOBYTE(v2) = v55(*(_QWORD *)(HalpInterruptController + 16), v64, &v84, 47LL, &ProcNumber);
            if ( (v89 & 0x200) != 0 )
            {
              _enable();
            }
          }
        }
      }
    }
  }
  else
  {
    v32 = CurrentPrcb->CurrentThread;
    if ( CurrentPrcb->NextThread )
    {
      v33 = v32->AbEntrySummary | v32->AbOrphanedEntrySummary;
      v74 = 0LL;
      if ( v33 != 63 )
      {
        v77 = 0LL;
        v34 = KeGetCurrentPrcb();
        KiAbProcessThreadLocks((__int64)v32, 1, 1, 1, (unsigned __int64)&v74, &v77, &v34->AbSelfIoBoostsList.Next);
        KiAbPropagateBoosts(&v77, &v34->AbSelfIoBoostsList.Next, (unsigned __int64)&v74);
        KiReadyDeferredReadyList(v34, &v74);
      }
      v72 = 0;
      v83 = (unsigned __int64)CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->PrcbLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v72);
        }
        while ( CurrentPrcb->PrcbLock );
      }
      NextThread = (__int64)CurrentPrcb->NextThread;
      CurrentPrcb->NextThread = 0LL;
      _disable();
      CurrentPrcb->NestingLevel = 1;
      v36 = __rdtsc();
      v37 = v36 - CurrentPrcb->StartCycles;
      v32->CycleTime += v37;
      CurrentRunTime = v32->CurrentRunTime;
      v39 = v37 * CurrentPrcb->CpuCycleScalingFactor;
      CurrentPrcb->StartCycles = v36;
      v40 = (v39 >> 16) + CurrentRunTime;
      if ( v40 > 0xFFFFFFFF )
      {
        LODWORD(v40) = -1;
      }
      v46 = (v32->Header.Size & 0xBE) == 0;
      v32->CurrentRunTime = v40;
      if ( !v46 )
      {
        KiEndThreadAccountingPeriodEx(CurrentPrcb, (__int64)v32, v37, 1);
      }
      v41 = KeGetCurrentPrcb();
      v42 = (signed __int32 *)v41->SchedulerAssist;
      if ( v42 )
      {
        _m_prefetchw(v42);
        v43 = *v42;
        do
        {
          v44 = v43;
          v43 = _InterlockedCompareExchange(v42, v43 & 0xFFDFFFFF, v43);
        }
        while ( v44 != v43 );
        if ( (v43 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v41);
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
      v32->WaitReason = 32;
      v32->WaitIrql = CurrentIrql;
      KiQueueReadyThread(CurrentPrcb, (__int64 *)&v83, v32);
      LOBYTE(v45) = CurrentIrql;
      v46 = (unsigned __int8)KiSwapContext((__int64)v32, NextThread, v45) == 0;
    }
    else
    {
      v46 = (v32->MiscFlags & 0x40) == 0;
    }
    if ( !v46 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v47 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v47 - 2) <= 0xDu )
        {
          v48 = KeGetCurrentPrcb();
          v49 = v48->SchedulerAssist;
          v46 = (v49[5] & 0xFFFF0003) == 0;
          v49[5] &= 0xFFFF0003;
          if ( v46 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v48);
          }
        }
      }
      __writecr8(1uLL);
      v32->MiscFlags &= ~0x40u;
      KiDeliverApc(0, 0LL, 0LL);
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v50 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v50 - 2) <= 0xDu )
      {
        v51 = KeGetCurrentPrcb();
        v52 = v51->SchedulerAssist;
        v53 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v46 = (v53 & v52[5]) == 0;
        v52[5] &= v53;
        if ( v46 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v51);
        }
      }
    }
    LOBYTE(v2) = CurrentIrql;
    __writecr8(CurrentIrql);
  }
LABEL_122:
  if ( (WORD2(PerfGlobalGroupMask[0]) & 0x2000) != 0 && v6 )
  {
    LOBYTE(v2) = EtwTracePriority(v4, 0x530u, v73, v6, 0LL);
  }
  return (char)v2;
}
