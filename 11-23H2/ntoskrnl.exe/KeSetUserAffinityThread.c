/*
 * XREFs of KeSetUserAffinityThread
 * Callers:
 *     ExpWorkerThread
 *     ExpWorkQueueManagerThread
 *     NtSetInformationThread
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAddProcessorAffinityEx
 *     KeAndGroupAffinityEx
 *     KeEnumerateNextProcessor
 *     KeGetProcessorIndexFromNumber
 *     KeIsEmptyAffinityEx
 *     KeIsSubsetAffinityEx
 *     KeYieldProcessorEx
 *     KiAbProcessThreadLocks
 *     KiAbPropagateBoosts
 *     KiAndAffinityEx
 *     KiDeferredReadySingleThread
 *     KiDeliverApc
 *     KiEndThreadAccountingPeriodEx
 *     KiExtendProcessAffinity
 *     KiFlushSoftwareInterruptBatch
 *     KiQueueReadyThread
 *     KiReadyDeferredReadyList
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetAffinityThread
 *     KiSwapContext
 *     memset
 */

char __fastcall KeSetUserAffinityThread(struct _KTHREAD *a1, unsigned __int16 *p_Count)
{
  _KPROCESS *Process; // rdi
  unsigned __int8 CurrentIrql; // r14
  _DWORD *SchedulerAssist; // r9
  __int64 v7; // rdx
  struct _KPRCB *CurrentPrcb; // rsi
  _QWORD *v9; // rbx
  char v10; // di
  int Processor; // eax
  struct _KTHREAD *CurrentThread; // rbp
  int v13; // ecx
  struct _KPRCB *v14; // rdi
  __int64 NextThread; // rbx
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // r8
  __int64 CurrentRunTime; // rax
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  struct _KPRCB *v21; // rcx
  signed __int32 *v22; // r8
  signed __int32 v23; // eax
  signed __int32 v24; // ett
  unsigned int v25; // r8d
  bool v26; // zf
  unsigned __int8 v27; // al
  struct _KPRCB *v28; // rcx
  _DWORD *v29; // rdx
  unsigned __int8 v30; // al
  struct _KPRCB *v31; // r9
  _DWORD *v32; // r8
  int v33; // eax
  __int64 (__fastcall *v34)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *); // rax
  __int16 v35; // r12
  unsigned int *v36; // rbx
  unsigned __int64 Mask; // rdi
  int v38; // ebp
  unsigned __int8 v39; // si
  __int64 (__fastcall *v40)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  __int64 (__fastcall *v41)(_QWORD, _DWORD *, __int128 *, _QWORD, int *); // rax
  __int64 (__fastcall *v42)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  _DWORD v44[2]; // [rsp+40h] [rbp-328h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+48h] [rbp-320h] BYREF
  int v46; // [rsp+4Ch] [rbp-31Ch]
  _QWORD *v47; // [rsp+50h] [rbp-318h] BYREF
  __int128 v48; // [rsp+58h] [rbp-310h] BYREF
  int v49; // [rsp+68h] [rbp-300h]
  int v50; // [rsp+70h] [rbp-2F8h] BYREF
  _QWORD *v51; // [rsp+78h] [rbp-2F0h] BYREF
  __int128 v52; // [rsp+80h] [rbp-2E8h] BYREF
  __int64 v53; // [rsp+90h] [rbp-2D8h]
  __int64 v54; // [rsp+98h] [rbp-2D0h] BYREF
  _DWORD v55[2]; // [rsp+A0h] [rbp-2C8h] BYREF
  _DWORD v56[2]; // [rsp+A8h] [rbp-2C0h] BYREF
  int v57; // [rsp+B0h] [rbp-2B8h] BYREF
  int v58; // [rsp+B4h] [rbp-2B4h]
  _DWORD v59[2]; // [rsp+B8h] [rbp-2B0h] BYREF
  _DWORD v60[2]; // [rsp+C0h] [rbp-2A8h] BYREF
  _DWORD v61[2]; // [rsp+C8h] [rbp-2A0h] BYREF
  unsigned __int64 v62; // [rsp+D0h] [rbp-298h] BYREF
  int v63; // [rsp+D8h] [rbp-290h] BYREF
  __int128 v64; // [rsp+DCh] [rbp-28Ch]
  _GROUP_AFFINITY v65; // [rsp+F0h] [rbp-278h] BYREF
  _QWORD v66[34]; // [rsp+100h] [rbp-268h] BYREF
  _QWORD v67[34]; // [rsp+210h] [rbp-158h] BYREF
  int v68; // [rsp+360h] [rbp-8h]

  Process = a1->Process;
  v47 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v7) = 4;
    }
    else
    {
      v7 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v7;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)&Process->ProcessLock);
  if ( !(unsigned int)KeIsSubsetAffinityEx(p_Count, &Process->Affinity.Count) )
  {
    KiExtendProcessAffinity((__int64)Process, p_Count);
  }
  if ( (unsigned int)KeIsEmptyAffinityEx(p_Count) )
  {
    p_Count = &Process->Affinity.Count;
  }
  KiSetAffinityThread((__int64)a1, &v47, p_Count);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)&Process->ProcessLock);
  v9 = v47;
  v10 = 0;
  if ( v47 )
  {
    v47 = (_QWORD *)*v47;
    do
    {
      KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v9 - 27), (__int64)&v47);
      v9 = v47;
      ++v10;
      if ( v47 )
      {
        v47 = (_QWORD *)*v47;
      }
      if ( (v10 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
      }
    }
    while ( v9 );
  }
  LOBYTE(Processor) = KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
  if ( CurrentIrql < 2u )
  {
    CurrentThread = CurrentPrcb->CurrentThread;
    if ( CurrentPrcb->NextThread )
    {
      v13 = CurrentThread->AbEntrySummary | CurrentThread->AbOrphanedEntrySummary;
      v51 = 0LL;
      if ( v13 != 63 )
      {
        v14 = KeGetCurrentPrcb();
        v54 = 0LL;
        KiAbProcessThreadLocks(
          (__int64)CurrentThread,
          1,
          1,
          1,
          (unsigned __int64)&v51,
          &v54,
          &v14->AbSelfIoBoostsList.Next);
        KiAbPropagateBoosts(&v54, &v14->AbSelfIoBoostsList.Next, (unsigned __int64)&v51);
        KiReadyDeferredReadyList(v14, &v51);
      }
      v50 = 0;
      v62 = (unsigned __int64)CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->PrcbLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v50);
        }
        while ( CurrentPrcb->PrcbLock );
      }
      NextThread = (__int64)CurrentPrcb->NextThread;
      CurrentPrcb->NextThread = 0LL;
      _disable();
      CurrentPrcb->NestingLevel = 1;
      v16 = __rdtsc();
      v17 = v16 - CurrentPrcb->StartCycles;
      CurrentThread->CycleTime += v17;
      CurrentRunTime = CurrentThread->CurrentRunTime;
      v19 = v17 * CurrentPrcb->CpuCycleScalingFactor;
      CurrentPrcb->StartCycles = v16;
      v20 = (v19 >> 16) + CurrentRunTime;
      if ( v20 > 0xFFFFFFFF )
      {
        LODWORD(v20) = -1;
      }
      v26 = (CurrentThread->Header.Size & 0xBE) == 0;
      CurrentThread->CurrentRunTime = v20;
      if ( !v26 )
      {
        KiEndThreadAccountingPeriodEx(CurrentPrcb, (__int64)CurrentThread, v17, 1);
      }
      v21 = KeGetCurrentPrcb();
      v22 = (signed __int32 *)v21->SchedulerAssist;
      if ( v22 )
      {
        _m_prefetchw(v22);
        v23 = *v22;
        do
        {
          v24 = v23;
          v23 = _InterlockedCompareExchange(v22, v23 & 0xFFDFFFFF, v23);
        }
        while ( v24 != v23 );
        if ( (v23 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v21);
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
      KiQueueReadyThread(CurrentPrcb, (__int64 *)&v62, CurrentThread);
      LOBYTE(v25) = CurrentIrql;
      v26 = (unsigned __int8)KiSwapContext((__int64)CurrentThread, NextThread, v25) == 0;
    }
    else
    {
      v26 = (CurrentThread->MiscFlags & 0x40) == 0;
    }
    if ( !v26 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v27 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v27 - 2) <= 0xDu )
        {
          v28 = KeGetCurrentPrcb();
          v29 = v28->SchedulerAssist;
          v26 = (v29[5] & 0xFFFF0003) == 0;
          v29[5] &= 0xFFFF0003;
          if ( v26 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v28);
          }
        }
      }
      __writecr8(1uLL);
      CurrentThread->MiscFlags &= ~0x40u;
      KiDeliverApc(0, 0LL, 0LL);
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v30 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v30 - 2) <= 0xDu )
      {
        v31 = KeGetCurrentPrcb();
        v32 = v31->SchedulerAssist;
        v33 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v26 = (v33 & v32[5]) == 0;
        v32[5] &= v33;
        if ( v26 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v31);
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
  memset(&v66[1], 0, 0x100uLL);
  v64 = 0LL;
  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x40) != 0 && !HalpInterruptNoShorthand )
  {
    v63 = 3;
    ProcNumber = (_PROCESSOR_NUMBER)-1;
    v46 = 1;
    v44[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
    v44[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
    v34 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *))(HalpInterruptController + 120);
    _disable();
    LOBYTE(Processor) = v34(*(_QWORD *)(HalpInterruptController + 16), v44, &v63, 47LL, &ProcNumber);
    if ( (v68 & 0x200) != 0 )
    {
      _enable();
    }
    return Processor;
  }
  LODWORD(v66[0]) = 2097153;
  memset((char *)v66 + 4, 0, 0x104uLL);
  KeAddProcessorAffinityEx((unsigned __int16 *)v66, KeGetPcr()->Prcb.Number);
  v44[0] = 0;
  v53 = 0LL;
  v65 = 0LL;
  v52 = 0LL;
  memset(&v67[1], 0, 0x100uLL);
  v49 = 0;
  v48 = 0LL;
  if ( qword_140C62608 )
  {
    LOBYTE(Processor) = qword_140C62608(v66, 47LL);
    return Processor;
  }
  LODWORD(v67[0]) = 2097153;
  memset((char *)v67 + 4, 0, 0x104uLL);
  KiAndAffinityEx((unsigned __int16 *)&HalpInterruptPhysicalTargets, (unsigned __int16 *)v66, v67, 0x20u);
  v35 = v68;
  if ( HalpInterruptClusterModeEnabled )
  {
    v36 = (unsigned int *)HalpInterruptClusterData;
    ProcNumber = 0;
    while ( (unsigned __int64)v36 < HalpInterruptClusterDataEnd )
    {
      if ( (unsigned int)KeAndGroupAffinityEx(v66, (_GROUP_AFFINITY *)(v36 + 2), &v65) )
      {
        Mask = v65.Mask;
        v38 = 0;
        LODWORD(v48) = 6;
        v39 = 0;
        *((_QWORD *)&v48 + 1) = *v36;
        ProcNumber.Group = v65.Group;
        for ( ProcNumber.Number = 0; Mask; ProcNumber.Number = v39 )
        {
          if ( (Mask & 1) != 0 )
          {
            v44[0] = KeGetProcessorIndexFromNumber(&ProcNumber);
            v38 |= *(_DWORD *)(HalpInterruptTargets + 24LL * v44[0] + 12);
            HIDWORD(v48) = v38;
          }
          ++v39;
          Mask >>= 1;
        }
        v55[0] = -1;
        v56[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
        v56[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
        v55[1] = 1;
        v40 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
        _disable();
        Processor = v40(*(_QWORD *)(HalpInterruptController + 16), v56, &v48, 47LL, v55);
        if ( (v35 & 0x200) != 0 )
        {
          _enable();
        }
        if ( Processor < 0 )
        {
          return Processor;
        }
      }
      v36 += 6;
    }
    goto LABEL_75;
  }
  if ( HalpInterruptPhysicalModeOnly )
  {
    goto LABEL_75;
  }
  *((_QWORD *)&v52 + 1) = v66[1];
  *(_QWORD *)&v52 = v66;
  LODWORD(v48) = 5;
  DWORD2(v48) = 0;
  while ( !(unsigned int)KeEnumerateNextProcessor(v44, (unsigned __int16 **)&v52) )
  {
    if ( *(_DWORD *)(HalpInterruptTargets + 24LL * v44[0]) == 5 )
    {
      DWORD2(v48) |= *(_DWORD *)(HalpInterruptTargets + 24LL * v44[0] + 8);
    }
  }
  if ( !DWORD2(v48) )
  {
    goto LABEL_75;
  }
  v57 = -1;
  v58 = 1;
  v59[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
  v59[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
  v41 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, _QWORD, int *))(HalpInterruptController + 120);
  _disable();
  Processor = v41(*(_QWORD *)(HalpInterruptController + 16), v59, &v48, (unsigned int)(v58 + 46), &v57);
  if ( (v35 & 0x200) != 0 )
  {
    _enable();
  }
  if ( Processor >= 0 )
  {
LABEL_75:
    *((_QWORD *)&v52 + 1) = v67[1];
    *(_QWORD *)&v52 = v67;
    v44[0] = 0;
    LOWORD(v53) = 0;
    do
    {
      Processor = KeEnumerateNextProcessor(v44, (unsigned __int16 **)&v52);
      if ( Processor )
      {
        break;
      }
      LODWORD(v48) = 4;
      v60[0] = -1;
      v60[1] = 1;
      DWORD2(v48) = *(_DWORD *)(HalpInterruptTargets + 24LL * v44[0] + 8);
      v61[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
      v61[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
      v42 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
      _disable();
      Processor = v42(*(_QWORD *)(HalpInterruptController + 16), v61, &v48, 47LL, v60);
      if ( (v35 & 0x200) != 0 )
      {
        _enable();
      }
    }
    while ( Processor >= 0 );
  }
  return Processor;
}
