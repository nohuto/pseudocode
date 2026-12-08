/*
 * XREFs of KeSetSchedulingGroupRankBias
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     KeAddProcessorAffinityEx
 *     KeAndGroupAffinityEx
 *     KeEnumerateNextProcessor
 *     KeGetProcessorIndexFromNumber
 *     KeYieldProcessorEx
 *     KiAbProcessThreadLocks
 *     KiAbPropagateBoosts
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAndAffinityEx
 *     KiCheckForEffectivePriorityChange
 *     KiDeferredReadySingleThread
 *     KiDeliverApc
 *     KiEndThreadAccountingPeriodEx
 *     KiFlushSoftwareInterruptBatch
 *     KiMoveScbThreadsToNewReadylist
 *     KiQueueReadyThread
 *     KiReadyDeferredReadyList
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiRemoveSchedulingGroupQueue
 *     KiRemoveSystemWorkPriorityKick
 *     KiResortScbQueue
 *     KiSwapContext
 *     memset
 */

char __fastcall KeSetSchedulingGroupRankBias(__int64 a1, unsigned __int8 a2)
{
  int v3; // r12d
  unsigned __int8 CurrentIrql; // r14
  _DWORD *SchedulerAssist; // r9
  __int64 v6; // rdx
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 v8; // rbp
  _RTL_RB_TREE *v9; // rdi
  __int64 v10; // rbx
  char v11; // cl
  __int64 v12; // rdx
  char v13; // cl
  char v14; // r8
  unsigned int v15; // eax
  char v16; // cl
  __int64 v17; // rdx
  __int64 v18; // rax
  _QWORD **v19; // r9
  __int64 v20; // rax
  _QWORD **v21; // rbx
  int v22; // ebp
  char v23; // di
  int Processor; // eax
  struct _KTHREAD *CurrentThread; // rbp
  int v26; // ecx
  struct _KPRCB *v27; // rdi
  __int64 NextThread; // rbx
  unsigned __int64 v29; // r9
  unsigned __int64 v30; // r8
  __int64 CurrentRunTime; // rax
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rax
  struct _KPRCB *v34; // rcx
  signed __int32 *v35; // r8
  signed __int32 v36; // eax
  signed __int32 v37; // ett
  unsigned int v38; // r8d
  bool v39; // zf
  unsigned __int8 v40; // al
  struct _KPRCB *v41; // rcx
  _DWORD *v42; // rdx
  unsigned __int8 v43; // al
  struct _KPRCB *v44; // r9
  _DWORD *v45; // r8
  int v46; // eax
  __int64 (__fastcall *v47)(_QWORD, _DWORD *, int *, _QWORD, _PROCESSOR_NUMBER *); // rax
  __int16 v48; // r12
  unsigned int *v49; // rbx
  unsigned __int64 Mask; // rdi
  unsigned __int8 v51; // si
  bool v52; // zf
  __int64 (__fastcall *v53)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  __int64 (__fastcall *v54)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  __int64 (__fastcall *v55)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  _DWORD v57[2]; // [rsp+40h] [rbp-338h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+48h] [rbp-330h] BYREF
  int v59; // [rsp+4Ch] [rbp-32Ch]
  _QWORD *v60; // [rsp+50h] [rbp-328h] BYREF
  __int128 v61; // [rsp+58h] [rbp-320h] BYREF
  int v62; // [rsp+68h] [rbp-310h]
  int v63; // [rsp+70h] [rbp-308h] BYREF
  _QWORD *v64; // [rsp+78h] [rbp-300h] BYREF
  __int128 v65; // [rsp+80h] [rbp-2F8h] BYREF
  __int64 v66; // [rsp+90h] [rbp-2E8h]
  __int64 v67; // [rsp+98h] [rbp-2E0h] BYREF
  __int64 v68; // [rsp+A0h] [rbp-2D8h] BYREF
  _DWORD v69[2]; // [rsp+A8h] [rbp-2D0h] BYREF
  _DWORD v70[2]; // [rsp+B0h] [rbp-2C8h] BYREF
  _DWORD v71[2]; // [rsp+B8h] [rbp-2C0h] BYREF
  _DWORD v72[2]; // [rsp+C0h] [rbp-2B8h] BYREF
  _DWORD v73[2]; // [rsp+C8h] [rbp-2B0h] BYREF
  _DWORD v74[2]; // [rsp+D0h] [rbp-2A8h] BYREF
  unsigned __int64 v75; // [rsp+D8h] [rbp-2A0h] BYREF
  int v76; // [rsp+E0h] [rbp-298h] BYREF
  __int128 v77; // [rsp+E4h] [rbp-294h]
  _GROUP_AFFINITY v78; // [rsp+F8h] [rbp-280h] BYREF
  _QWORD v79[34]; // [rsp+110h] [rbp-268h] BYREF
  _QWORD v80[34]; // [rsp+220h] [rbp-158h] BYREF
  int v81; // [rsp+370h] [rbp-8h]

  v67 = 0LL;
  v60 = 0LL;
  v3 = a2;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v6) = 4;
    }
    else
    {
      v6 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v6;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v8 = 0LL;
  if ( KeMaximumProcessors )
  {
    while ( 1 )
    {
      v9 = (_RTL_RB_TREE *)KiProcessorBlock[v8];
      v10 = 424LL * (unsigned int)v8 + a1 + 128;
      if ( v9 )
      {
        KiAcquirePrcbLocksForIsolationUnit(KiProcessorBlock[v8], 0, &v67);
      }
      v11 = *(_BYTE *)(v10 + 112);
      v12 = *(unsigned int *)(v10 + 116);
      if ( (_BYTE)v3 )
      {
        break;
      }
      v15 = *(unsigned __int8 *)(v10 + 112);
      v16 = v11 & 0xF7;
      *(_BYTE *)(v10 + 112) = v16;
      v12 = (unsigned int)v12 - ((v15 >> 3) & 1);
      *(_DWORD *)(v10 + 116) = v12;
      if ( (_DWORD)v12 )
      {
        if ( (v16 & 1) != 0 )
        {
          v14 = 0;
LABEL_17:
          KiResortScbQueue(v9, v10, v14);
        }
LABEL_18:
        if ( v9 )
        {
          goto LABEL_34;
        }
        goto LABEL_35;
      }
      if ( v9 )
      {
        if ( (v16 & 1) != 0 )
        {
          v17 = 424LL * (unsigned int)v8 + a1 + 128;
          do
          {
            v18 = *(_QWORD *)(v17 + 408);
            if ( !v18 )
            {
              break;
            }
            v17 = *(_QWORD *)(v17 + 408);
          }
          while ( !*(_DWORD *)(v18 + 116) );
          if ( *(_DWORD *)(v17 + 116) )
          {
            v19 = 0LL;
          }
          else
          {
            v19 = &v60;
            v17 = 0LL;
          }
          KiMoveScbThreadsToNewReadylist(v10, v17, 0LL, (__int64)v19);
          v20 = *(_QWORD *)(v10 + 392);
          if ( (*(_BYTE *)(v10 + 400) & 1) != 0 )
          {
            if ( v20 )
            {
              v20 ^= v10 + 392;
              goto LABEL_31;
            }
LABEL_32:
            KiRemoveSchedulingGroupQueue(v9, v10, 1);
          }
          else
          {
LABEL_31:
            if ( !v20 )
            {
              goto LABEL_32;
            }
          }
        }
        *(_BYTE *)(v10 + 112) &= ~4u;
LABEL_34:
        KiCheckForEffectivePriorityChange((struct _KPRCB *)v9, v12, v10);
        KiReleasePrcbLocksForIsolationUnit(&v67);
      }
LABEL_35:
      v8 = (unsigned int)(v8 + 1);
      if ( (unsigned int)v8 >= KeMaximumProcessors )
      {
        goto LABEL_36;
      }
    }
    v13 = v11 | 0xC;
    *(_DWORD *)(v10 + 116) = v12 + 1;
    *(_BYTE *)(v10 + 112) = v13;
    if ( (v13 & 1) != 0 )
    {
      v14 = 1;
      goto LABEL_17;
    }
    goto LABEL_18;
  }
LABEL_36:
  v21 = (_QWORD **)v60;
  v22 = 0;
  v23 = 0;
  *(_DWORD *)(a1 + 4) ^= (*(_DWORD *)(a1 + 4) ^ (4 * v3)) & 4;
  if ( v21 )
  {
    v60 = *v21;
    do
    {
      KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v21 - 27), (__int64)&v60);
      v21 = (_QWORD **)v60;
      ++v23;
      if ( v60 )
      {
        v60 = (_QWORD *)*v60;
      }
      if ( (v23 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
      }
    }
    while ( v21 );
  }
  LOBYTE(Processor) = KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
  if ( CurrentIrql < 2u )
  {
    CurrentThread = CurrentPrcb->CurrentThread;
    if ( CurrentPrcb->NextThread )
    {
      v26 = CurrentThread->AbEntrySummary | CurrentThread->AbOrphanedEntrySummary;
      v64 = 0LL;
      if ( v26 != 63 )
      {
        v27 = KeGetCurrentPrcb();
        v68 = 0LL;
        KiAbProcessThreadLocks(
          (__int64)CurrentThread,
          1,
          1,
          1,
          (unsigned __int64)&v64,
          &v68,
          &v27->AbSelfIoBoostsList.Next);
        KiAbPropagateBoosts(&v68, &v27->AbSelfIoBoostsList.Next, (unsigned __int64)&v64);
        KiReadyDeferredReadyList(v27, &v64);
      }
      v63 = 0;
      v75 = (unsigned __int64)CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->PrcbLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v63);
        }
        while ( CurrentPrcb->PrcbLock );
      }
      NextThread = (__int64)CurrentPrcb->NextThread;
      CurrentPrcb->NextThread = 0LL;
      _disable();
      CurrentPrcb->NestingLevel = 1;
      v29 = __rdtsc();
      v30 = v29 - CurrentPrcb->StartCycles;
      CurrentThread->CycleTime += v30;
      CurrentRunTime = CurrentThread->CurrentRunTime;
      v32 = v30 * CurrentPrcb->CpuCycleScalingFactor;
      CurrentPrcb->StartCycles = v29;
      v33 = (v32 >> 16) + CurrentRunTime;
      if ( v33 > 0xFFFFFFFF )
      {
        LODWORD(v33) = -1;
      }
      v39 = (CurrentThread->Header.Size & 0xBE) == 0;
      CurrentThread->CurrentRunTime = v33;
      if ( !v39 )
      {
        KiEndThreadAccountingPeriodEx(CurrentPrcb, (__int64)CurrentThread, v30, 1);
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
      CurrentThread->WaitIrql = CurrentIrql;
      CurrentThread->WaitReason = 32;
      KiQueueReadyThread(CurrentPrcb, (__int64 *)&v75, CurrentThread);
      LOBYTE(v38) = CurrentIrql;
      v39 = (unsigned __int8)KiSwapContext((__int64)CurrentThread, NextThread, v38) == 0;
    }
    else
    {
      v39 = (CurrentThread->MiscFlags & 0x40) == 0;
    }
    if ( !v39 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v40 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v40 - 2) <= 0xDu )
        {
          v41 = KeGetCurrentPrcb();
          v42 = v41->SchedulerAssist;
          v39 = (v42[5] & 0xFFFF0003) == 0;
          v42[5] &= 0xFFFF0003;
          if ( v39 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v41);
          }
        }
      }
      __writecr8(1uLL);
      CurrentThread->MiscFlags &= ~0x40u;
      KiDeliverApc(0, 0LL, 0LL);
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v43 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v43 - 2) <= 0xDu )
      {
        v44 = KeGetCurrentPrcb();
        v45 = v44->SchedulerAssist;
        v46 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v39 = (v46 & v45[5]) == 0;
        v45[5] &= v46;
        if ( v39 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v44);
        }
      }
    }
    LOBYTE(Processor) = CurrentIrql;
    __writecr8(CurrentIrql);
    return Processor;
  }
  if ( !CurrentPrcb->NextThread )
  {
    return Processor;
  }
  LOBYTE(Processor) = CurrentPrcb->DpcRoutineActive;
  if ( (_BYTE)Processor )
  {
    return Processor;
  }
  if ( CurrentPrcb->NestingLevel )
  {
    CurrentPrcb->InterruptRequest = 1;
    return Processor;
  }
  memset(&v79[1], 0, 0x100uLL);
  v77 = 0LL;
  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x40) != 0 && !HalpInterruptNoShorthand )
  {
    v76 = 3;
    ProcNumber = (_PROCESSOR_NUMBER)-1;
    v59 = 1;
    v57[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
    v57[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
    v47 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, int *, _QWORD, _PROCESSOR_NUMBER *))(HalpInterruptController + 120);
    _disable();
    LOBYTE(Processor) = v47(*(_QWORD *)(HalpInterruptController + 16), v57, &v76, (unsigned int)(v59 + 46), &ProcNumber);
    if ( (v81 & 0x200) != 0 )
    {
      _enable();
    }
    return Processor;
  }
  LODWORD(v79[0]) = 2097153;
  memset((char *)v79 + 4, 0, 0x104uLL);
  KeAddProcessorAffinityEx((unsigned __int16 *)v79, KeGetPcr()->Prcb.Number);
  v57[0] = 0;
  v66 = 0LL;
  v78 = 0LL;
  v65 = 0LL;
  memset(&v80[1], 0, 0x100uLL);
  v62 = 0;
  v61 = 0LL;
  if ( qword_140C62608 )
  {
    LOBYTE(Processor) = qword_140C62608(v79, 47LL);
    return Processor;
  }
  LODWORD(v80[0]) = 2097153;
  memset((char *)v80 + 4, 0, 0x104uLL);
  KiAndAffinityEx((unsigned __int16 *)&HalpInterruptPhysicalTargets, (unsigned __int16 *)v79, v80, 0x20u);
  v48 = v81;
  if ( HalpInterruptClusterModeEnabled )
  {
    v49 = (unsigned int *)HalpInterruptClusterData;
    ProcNumber = 0;
    while ( (unsigned __int64)v49 < HalpInterruptClusterDataEnd )
    {
      if ( (unsigned int)KeAndGroupAffinityEx(v79, (_GROUP_AFFINITY *)(v49 + 2), &v78) )
      {
        Mask = v78.Mask;
        v51 = 0;
        LODWORD(v61) = 6;
        v52 = v78.Mask == 0;
        *((_QWORD *)&v61 + 1) = *v49;
        ProcNumber.Group = v78.Group;
        while ( 1 )
        {
          ProcNumber.Number = v51;
          if ( v52 )
          {
            break;
          }
          if ( (Mask & 1) != 0 )
          {
            v57[0] = KeGetProcessorIndexFromNumber(&ProcNumber);
            v22 |= *(_DWORD *)(HalpInterruptTargets + 24LL * v57[0] + 12);
            HIDWORD(v61) = v22;
          }
          ++v51;
          Mask >>= 1;
          v52 = Mask == 0;
        }
        v69[0] = -1;
        v69[1] = 1;
        v70[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
        v70[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
        v53 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
        _disable();
        Processor = v53(*(_QWORD *)(HalpInterruptController + 16), v70, &v61, 47LL, v69);
        if ( (v48 & 0x200) != 0 )
        {
          _enable();
        }
        v22 = 0;
        if ( Processor < 0 )
        {
          return Processor;
        }
      }
      v49 += 6;
    }
    goto LABEL_110;
  }
  if ( HalpInterruptPhysicalModeOnly )
  {
    goto LABEL_110;
  }
  *((_QWORD *)&v65 + 1) = v79[1];
  *(_QWORD *)&v65 = v79;
  LODWORD(v61) = 5;
  DWORD2(v61) = 0;
  while ( !(unsigned int)KeEnumerateNextProcessor(v57, (unsigned __int16 **)&v65) )
  {
    if ( *(_DWORD *)(HalpInterruptTargets + 24LL * v57[0]) == 5 )
    {
      DWORD2(v61) |= *(_DWORD *)(HalpInterruptTargets + 24LL * v57[0] + 8);
    }
  }
  if ( !DWORD2(v61) )
  {
    goto LABEL_110;
  }
  v71[0] = -1;
  v71[1] = 1;
  v72[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
  v72[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
  v54 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
  _disable();
  Processor = v54(*(_QWORD *)(HalpInterruptController + 16), v72, &v61, 47LL, v71);
  if ( (v48 & 0x200) != 0 )
  {
    _enable();
  }
  if ( Processor >= 0 )
  {
LABEL_110:
    *((_QWORD *)&v65 + 1) = v80[1];
    *(_QWORD *)&v65 = v80;
    v57[0] = 0;
    LOWORD(v66) = 0;
    do
    {
      Processor = KeEnumerateNextProcessor(v57, (unsigned __int16 **)&v65);
      if ( Processor )
      {
        break;
      }
      LODWORD(v61) = 4;
      v73[0] = -1;
      v73[1] = 1;
      DWORD2(v61) = *(_DWORD *)(HalpInterruptTargets + 24LL * v57[0] + 8);
      v74[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
      v74[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
      v55 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
      _disable();
      Processor = v55(*(_QWORD *)(HalpInterruptController + 16), v74, &v61, 47LL, v73);
      if ( (v48 & 0x200) != 0 )
      {
        _enable();
      }
    }
    while ( Processor >= 0 );
  }
  return Processor;
}
