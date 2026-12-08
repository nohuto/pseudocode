/*
 * XREFs of KeRecomputeCpuSetAffinityProcess
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAddProcessorAffinityEx
 *     KeAndGroupAffinityEx
 *     KeEnumerateNextProcessor
 *     KeGetProcessorIndexFromNumber
 *     KeYieldProcessorEx
 *     KiAbProcessThreadLocks
 *     KiAbPropagateBoosts
 *     KiAndAffinityEx
 *     KiDeferredReadySingleThread
 *     KiDeliverApc
 *     KiEndThreadAccountingPeriodEx
 *     KiFlushSoftwareInterruptBatch
 *     KiQueueReadyThread
 *     KiReadyDeferredReadyList
 *     KiRemoveSystemWorkPriorityKick
 *     KiSwapContext
 *     KiUpdateThreadCpuSetAffinitiesProcess
 *     memset
 */

char __fastcall KeRecomputeCpuSetAffinityProcess(__int64 a1)
{
  unsigned __int8 CurrentIrql; // r14
  unsigned __int64 v3; // r15
  _DWORD *SchedulerAssist; // r9
  __int64 v5; // rdx
  struct _KPRCB *CurrentPrcb; // rsi
  char v7; // di
  _QWORD *v8; // rbx
  int Processor; // eax
  struct _KTHREAD *CurrentThread; // rbp
  int v11; // ecx
  struct _KPRCB *v12; // rdi
  __int64 NextThread; // rbx
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // r8
  __int64 CurrentRunTime; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rax
  struct _KPRCB *v19; // rcx
  signed __int32 *v20; // r8
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  unsigned int v23; // r8d
  bool v24; // zf
  unsigned __int8 v25; // al
  struct _KPRCB *v26; // rcx
  _DWORD *v27; // rdx
  unsigned __int8 v28; // al
  struct _KPRCB *v29; // r9
  _DWORD *v30; // r8
  int v31; // eax
  __int64 (__fastcall *v32)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *); // rax
  __int16 v33; // r12
  unsigned int *v34; // rbx
  unsigned __int64 Mask; // rdi
  int v36; // ebp
  unsigned __int8 v37; // si
  __int64 (__fastcall *v38)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  __int64 (__fastcall *v39)(_QWORD, _DWORD *, __int128 *, _QWORD, int *); // rax
  __int64 (__fastcall *v40)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  _DWORD v42[2]; // [rsp+40h] [rbp-328h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+48h] [rbp-320h] BYREF
  int v44; // [rsp+4Ch] [rbp-31Ch]
  _QWORD *v45; // [rsp+50h] [rbp-318h] BYREF
  __int128 v46; // [rsp+58h] [rbp-310h] BYREF
  int v47; // [rsp+68h] [rbp-300h]
  int v48; // [rsp+70h] [rbp-2F8h] BYREF
  _QWORD *v49; // [rsp+78h] [rbp-2F0h] BYREF
  __int128 v50; // [rsp+80h] [rbp-2E8h] BYREF
  __int64 v51; // [rsp+90h] [rbp-2D8h]
  __int64 v52; // [rsp+98h] [rbp-2D0h] BYREF
  _DWORD v53[2]; // [rsp+A0h] [rbp-2C8h] BYREF
  _DWORD v54[2]; // [rsp+A8h] [rbp-2C0h] BYREF
  int v55; // [rsp+B0h] [rbp-2B8h] BYREF
  int v56; // [rsp+B4h] [rbp-2B4h]
  _DWORD v57[2]; // [rsp+B8h] [rbp-2B0h] BYREF
  _DWORD v58[2]; // [rsp+C0h] [rbp-2A8h] BYREF
  _DWORD v59[2]; // [rsp+C8h] [rbp-2A0h] BYREF
  unsigned __int64 v60; // [rsp+D0h] [rbp-298h] BYREF
  int v61; // [rsp+D8h] [rbp-290h] BYREF
  __int128 v62; // [rsp+DCh] [rbp-28Ch]
  _GROUP_AFFINITY v63; // [rsp+F0h] [rbp-278h] BYREF
  _QWORD v64[34]; // [rsp+100h] [rbp-268h] BYREF
  _QWORD v65[34]; // [rsp+210h] [rbp-158h] BYREF
  int v66; // [rsp+360h] [rbp-8h]

  v45 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  v3 = (unsigned int)(unsigned __int8)v45 + 1;
  if ( (_DWORD)KiIrqlFlags
    && ((unsigned __int8)KiIrqlFlags & (unsigned __int8)((_BYTE)v45 + 1)) != 0
    && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    if ( CurrentIrql == 2 )
    {
      LODWORD(v5) = 4;
    }
    else
    {
      v5 = (-1LL << ((unsigned __int8)v45 + 1 + CurrentIrql)) & 4;
    }
    SchedulerAssist[5] |= v5;
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  KiUpdateThreadCpuSetAffinitiesProcess(a1, &v45);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
  CurrentPrcb = KeGetCurrentPrcb();
  v7 = 0;
  v8 = v45;
  if ( v45 )
  {
    v45 = (_QWORD *)*v45;
    do
    {
      KiDeferredReadySingleThread(CurrentPrcb, (__int64)(v8 - 27), (__int64)&v45);
      v8 = v45;
      v7 += v3;
      if ( v45 )
      {
        v45 = (_QWORD *)*v45;
      }
      if ( (v7 & 0xF) == 0 )
      {
        KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
      }
    }
    while ( v8 );
  }
  LOBYTE(Processor) = KiFlushSoftwareInterruptBatch(&CurrentPrcb->DeferredDispatchInterrupts);
  if ( CurrentIrql < 2u )
  {
    CurrentThread = CurrentPrcb->CurrentThread;
    if ( CurrentPrcb->NextThread )
    {
      v11 = CurrentThread->AbEntrySummary | CurrentThread->AbOrphanedEntrySummary;
      v49 = 0LL;
      if ( v11 != 63 )
      {
        v12 = KeGetCurrentPrcb();
        v52 = 0LL;
        KiAbProcessThreadLocks(
          (__int64)CurrentThread,
          v3,
          v3,
          v3,
          (unsigned __int64)&v49,
          &v52,
          &v12->AbSelfIoBoostsList.Next);
        KiAbPropagateBoosts(&v52, &v12->AbSelfIoBoostsList.Next, (unsigned __int64)&v49);
        KiReadyDeferredReadyList(v12, &v49);
      }
      v48 = 0;
      v60 = (unsigned __int64)CurrentPrcb & 0xFFFFFFFFFFFFFFFEuLL;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentPrcb->PrcbLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v48);
        }
        while ( CurrentPrcb->PrcbLock );
      }
      NextThread = (__int64)CurrentPrcb->NextThread;
      CurrentPrcb->NextThread = 0LL;
      _disable();
      CurrentPrcb->NestingLevel = v3;
      v14 = __rdtsc();
      v15 = v14 - CurrentPrcb->StartCycles;
      CurrentThread->CycleTime += v15;
      CurrentRunTime = CurrentThread->CurrentRunTime;
      v17 = v15 * CurrentPrcb->CpuCycleScalingFactor;
      CurrentPrcb->StartCycles = v14;
      v18 = (v17 >> 16) + CurrentRunTime;
      if ( v18 > 0xFFFFFFFF )
      {
        LODWORD(v18) = -1;
      }
      v24 = (CurrentThread->Header.Size & 0xBE) == 0;
      CurrentThread->CurrentRunTime = v18;
      v3 = 1LL;
      if ( !v24 )
      {
        KiEndThreadAccountingPeriodEx(CurrentPrcb, (__int64)CurrentThread, v15, 1);
      }
      v19 = KeGetCurrentPrcb();
      v20 = (signed __int32 *)v19->SchedulerAssist;
      if ( v20 )
      {
        _m_prefetchw(v20);
        v21 = *v20;
        do
        {
          v22 = v21;
          v21 = _InterlockedCompareExchange(v20, v21 & 0xFFDFFFFF, v21);
        }
        while ( v22 != v21 );
        if ( (v21 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v19);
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
      KiQueueReadyThread(CurrentPrcb, (__int64 *)&v60, CurrentThread);
      LOBYTE(v23) = CurrentIrql;
      v24 = (unsigned __int8)KiSwapContext((__int64)CurrentThread, NextThread, v23) == 0;
    }
    else
    {
      v24 = (CurrentThread->MiscFlags & 0x40) == 0;
    }
    if ( !v24 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        v25 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v3) != 0 && (unsigned __int8)(v25 - 2) <= 0xDu )
        {
          v26 = KeGetCurrentPrcb();
          v27 = v26->SchedulerAssist;
          v24 = (v27[5] & 0xFFFF0003) == 0;
          v27[5] &= 0xFFFF0003;
          if ( v24 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v26);
          }
        }
      }
      __writecr8(v3);
      CurrentThread->MiscFlags &= ~0x40u;
      KiDeliverApc(0, 0LL, 0LL);
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      v28 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & (unsigned __int8)v3) != 0 && (unsigned __int8)(v28 - 2) <= 0xDu )
      {
        v29 = KeGetCurrentPrcb();
        v30 = v29->SchedulerAssist;
        v31 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + CurrentIrql));
        v24 = (v31 & v30[5]) == 0;
        v30[5] &= v31;
        if ( v24 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v29);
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
    CurrentPrcb->InterruptRequest = v3;
    return Processor;
  }
  memset(&v64[1], 0, 0x100uLL);
  v62 = 0LL;
  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x40) != 0 && !HalpInterruptNoShorthand )
  {
    v61 = 3;
    ProcNumber = (_PROCESSOR_NUMBER)-1;
    v44 = 1;
    v42[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
    v42[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
    v32 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *))(HalpInterruptController + 120);
    _disable();
    LOBYTE(Processor) = v32(*(_QWORD *)(HalpInterruptController + 16), v42, &v61, 47LL, &ProcNumber);
    if ( (v66 & 0x200) != 0 )
    {
      _enable();
    }
    return Processor;
  }
  LODWORD(v64[0]) = 2097153;
  memset((char *)v64 + 4, 0, 0x104uLL);
  KeAddProcessorAffinityEx((unsigned __int16 *)v64, KeGetPcr()->Prcb.Number);
  v42[0] = 0;
  v51 = 0LL;
  v63 = 0LL;
  v50 = 0LL;
  memset(&v65[1], 0, 0x100uLL);
  v47 = 0;
  v46 = 0LL;
  if ( qword_140C62608 )
  {
    LOBYTE(Processor) = qword_140C62608(v64, 47LL);
    return Processor;
  }
  LODWORD(v65[0]) = 2097153;
  memset((char *)v65 + 4, 0, 0x104uLL);
  KiAndAffinityEx((unsigned __int16 *)&HalpInterruptPhysicalTargets, (unsigned __int16 *)v64, v65, 0x20u);
  v33 = v66;
  if ( HalpInterruptClusterModeEnabled )
  {
    v34 = (unsigned int *)HalpInterruptClusterData;
    ProcNumber = 0;
    while ( (unsigned __int64)v34 < HalpInterruptClusterDataEnd )
    {
      if ( (unsigned int)KeAndGroupAffinityEx(v64, (_GROUP_AFFINITY *)(v34 + 2), &v63) )
      {
        Mask = v63.Mask;
        v36 = 0;
        LODWORD(v46) = 6;
        v37 = 0;
        *((_QWORD *)&v46 + 1) = *v34;
        ProcNumber.Group = v63.Group;
        for ( ProcNumber.Number = 0; Mask; ProcNumber.Number = v37 )
        {
          if ( (Mask & 1) != 0 )
          {
            v42[0] = KeGetProcessorIndexFromNumber(&ProcNumber);
            v36 |= *(_DWORD *)(HalpInterruptTargets + 24LL * v42[0] + 12);
            HIDWORD(v46) = v36;
          }
          ++v37;
          Mask >>= 1;
        }
        v53[0] = -1;
        v54[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
        v54[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
        v53[1] = 1;
        v38 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
        _disable();
        Processor = v38(*(_QWORD *)(HalpInterruptController + 16), v54, &v46, 47LL, v53);
        if ( (v33 & 0x200) != 0 )
        {
          _enable();
        }
        if ( Processor < 0 )
        {
          return Processor;
        }
      }
      v34 += 6;
    }
    goto LABEL_71;
  }
  if ( HalpInterruptPhysicalModeOnly )
  {
    goto LABEL_71;
  }
  *((_QWORD *)&v50 + 1) = v64[1];
  *(_QWORD *)&v50 = v64;
  LODWORD(v46) = 5;
  DWORD2(v46) = 0;
  while ( !(unsigned int)KeEnumerateNextProcessor(v42, (unsigned __int16 **)&v50) )
  {
    if ( *(_DWORD *)(HalpInterruptTargets + 24LL * v42[0]) == 5 )
    {
      DWORD2(v46) |= *(_DWORD *)(HalpInterruptTargets + 24LL * v42[0] + 8);
    }
  }
  if ( !DWORD2(v46) )
  {
    goto LABEL_71;
  }
  v55 = -1;
  v56 = 1;
  v57[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
  v57[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
  v39 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, _QWORD, int *))(HalpInterruptController + 120);
  _disable();
  Processor = v39(*(_QWORD *)(HalpInterruptController + 16), v57, &v46, (unsigned int)(v56 + 46), &v55);
  if ( (v33 & 0x200) != 0 )
  {
    _enable();
  }
  if ( Processor >= 0 )
  {
LABEL_71:
    *((_QWORD *)&v50 + 1) = v65[1];
    *(_QWORD *)&v50 = v65;
    v42[0] = 0;
    LOWORD(v51) = 0;
    do
    {
      Processor = KeEnumerateNextProcessor(v42, (unsigned __int16 **)&v50);
      if ( Processor )
      {
        break;
      }
      LODWORD(v46) = 4;
      v58[0] = -1;
      v58[1] = 1;
      DWORD2(v46) = *(_DWORD *)(HalpInterruptTargets + 24LL * v42[0] + 8);
      v59[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
      v59[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
      v40 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
      _disable();
      Processor = v40(*(_QWORD *)(HalpInterruptController + 16), v59, &v46, 47LL, v58);
      if ( (v33 & 0x200) != 0 )
      {
        _enable();
      }
    }
    while ( Processor >= 0 );
  }
  return Processor;
}
