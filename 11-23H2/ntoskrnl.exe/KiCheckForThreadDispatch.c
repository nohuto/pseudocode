/*
 * XREFs of KiCheckForThreadDispatch
 * Callers:
 *     KeGenericProcessorCallback
 *     KeRemovePriQueue
 *     KeRemoveQueueEx
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiAbProcessContextSwitch
 *     KiBeginThreadWait
 *     KiExitThreadWait
 *     KiFastReadyThread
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
 *     KiAndAffinityEx
 *     KiDeliverApc
 *     KiEndThreadAccountingPeriodEx
 *     KiQueueReadyThread
 *     KiReadyDeferredReadyList
 *     KiRemoveSystemWorkPriorityKick
 *     KiSwapContext
 *     memset
 */

char __fastcall KiCheckForThreadDispatch(struct _KPRCB *a1, unsigned __int8 a2)
{
  _KTHREAD *NextThread; // rax
  unsigned __int64 v3; // r12
  _KTHREAD *CurrentThread; // r15
  int v6; // ecx
  struct _KPRCB *CurrentPrcb; // rdi
  _KTHREAD *v8; // rbx
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // r8
  __int64 CurrentRunTime; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  struct _KPRCB *v14; // r8
  signed __int32 *SchedulerAssist; // rdx
  signed __int32 v16; // eax
  signed __int32 v17; // ett
  unsigned int v18; // r8d
  bool v19; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v21; // rcx
  _DWORD *v22; // rdx
  struct _KPRCB *v23; // r10
  _DWORD *v24; // r9
  __int64 (__fastcall *v25)(_QWORD, _DWORD *, int *, _QWORD, _PROCESSOR_NUMBER *); // rax
  unsigned int *v26; // rbx
  unsigned __int64 Mask; // rdi
  int v28; // r15d
  unsigned __int8 v29; // r14
  __int64 (__fastcall *v30)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  __int16 v31; // bx
  __int64 (__fastcall *v32)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  __int64 (__fastcall *v33)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  _DWORD v35[2]; // [rsp+40h] [rbp-328h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+48h] [rbp-320h] BYREF
  int v37; // [rsp+4Ch] [rbp-31Ch]
  __int128 v38; // [rsp+50h] [rbp-318h] BYREF
  int v39; // [rsp+60h] [rbp-308h]
  int v40; // [rsp+68h] [rbp-300h] BYREF
  _QWORD *v41; // [rsp+70h] [rbp-2F8h] BYREF
  __int128 v42; // [rsp+78h] [rbp-2F0h] BYREF
  __int64 v43; // [rsp+88h] [rbp-2E0h]
  _SINGLE_LIST_ENTRY v44; // [rsp+90h] [rbp-2D8h] BYREF
  _DWORD v45[2]; // [rsp+98h] [rbp-2D0h] BYREF
  _DWORD v46[2]; // [rsp+A0h] [rbp-2C8h] BYREF
  _DWORD v47[2]; // [rsp+A8h] [rbp-2C0h] BYREF
  _DWORD v48[2]; // [rsp+B0h] [rbp-2B8h] BYREF
  _DWORD v49[2]; // [rsp+B8h] [rbp-2B0h] BYREF
  _DWORD v50[2]; // [rsp+C0h] [rbp-2A8h] BYREF
  unsigned __int64 v51; // [rsp+C8h] [rbp-2A0h] BYREF
  int v52; // [rsp+D0h] [rbp-298h] BYREF
  __int128 v53; // [rsp+D4h] [rbp-294h]
  _GROUP_AFFINITY v54; // [rsp+E8h] [rbp-280h] BYREF
  _QWORD v55[34]; // [rsp+100h] [rbp-268h] BYREF
  _QWORD v56[34]; // [rsp+210h] [rbp-158h] BYREF
  int v57; // [rsp+360h] [rbp-8h]

  NextThread = a1->NextThread;
  v3 = a2;
  if ( a2 < 2u )
  {
    CurrentThread = a1->CurrentThread;
    if ( NextThread )
    {
      v6 = CurrentThread->AbEntrySummary | CurrentThread->AbOrphanedEntrySummary;
      v41 = 0LL;
      if ( v6 != 63 )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v44.Next = 0LL;
        KiAbProcessThreadLocks(
          (__int64)CurrentThread,
          1,
          1,
          1,
          (unsigned __int64)&v41,
          &v44,
          &CurrentPrcb->AbSelfIoBoostsList);
        KiAbPropagateBoosts(&v44, &CurrentPrcb->AbSelfIoBoostsList.Next, (unsigned __int64)&v41);
        KiReadyDeferredReadyList(CurrentPrcb, &v41);
      }
      v40 = 0;
      v51 = (unsigned __int64)a1 & 0xFFFFFFFFFFFFFFFEuLL;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->PrcbLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v40);
        }
        while ( a1->PrcbLock );
      }
      v8 = a1->NextThread;
      a1->NextThread = 0LL;
      _disable();
      a1->NestingLevel = 1;
      v9 = __rdtsc();
      v10 = v9 - a1->StartCycles;
      CurrentThread->CycleTime += v10;
      CurrentRunTime = CurrentThread->CurrentRunTime;
      v12 = v10 * a1->CpuCycleScalingFactor;
      a1->StartCycles = v9;
      v13 = (v12 >> 16) + CurrentRunTime;
      if ( v13 > 0xFFFFFFFF )
      {
        LODWORD(v13) = -1;
      }
      v19 = (CurrentThread->Header.Size & 0xBE) == 0;
      CurrentThread->CurrentRunTime = v13;
      if ( !v19 )
      {
        KiEndThreadAccountingPeriodEx(a1, (__int64)CurrentThread, v10, 1);
      }
      v14 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v14->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v16 = *SchedulerAssist;
        do
        {
          v17 = v16;
          v16 = _InterlockedCompareExchange(SchedulerAssist, v16 & 0xFFDFFFFF, v16);
        }
        while ( v17 != v16 );
        if ( (v16 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v14);
        }
      }
      _enable();
      a1->CurrentThread = v8;
      if ( v8->WaitBlockFill6[68] == 1 )
      {
        v8->ReadyTime = v8->ReadyTime - v8->WaitBlock[2].SpareLong + SharedUserData.TickCount.LowPart;
      }
      v8->WaitBlockFill6[68] = 2;
      CurrentThread->WaitIrql = v3;
      CurrentThread->WaitReason = 32;
      KiQueueReadyThread(a1, (__int64 *)&v51, CurrentThread);
      LOBYTE(v18) = v3;
      LOBYTE(NextThread) = KiSwapContext((__int64)CurrentThread, (__int64)v8, v18);
      v19 = (_BYTE)NextThread == 0;
    }
    else
    {
      LODWORD(NextThread) = CurrentThread->MiscFlags;
      v19 = ((unsigned __int8)NextThread & 0x40) == 0;
    }
    if ( !v19 )
    {
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(CurrentIrql - 2) <= 0xDu )
        {
          v21 = KeGetCurrentPrcb();
          v22 = v21->SchedulerAssist;
          v19 = (v22[5] & 0xFFFF0003) == 0;
          v22[5] &= 0xFFFF0003;
          if ( v19 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v21);
          }
        }
      }
      __writecr8(1uLL);
      CurrentThread->MiscFlags &= ~0x40u;
      KiDeliverApc(0, 0LL, 0LL);
    }
    if ( (_DWORD)KiIrqlFlags )
    {
      LOBYTE(NextThread) = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 )
      {
        LOBYTE(NextThread) = (_BYTE)NextThread - 2;
        if ( (unsigned __int8)NextThread <= 0xDu )
        {
          v23 = KeGetCurrentPrcb();
          v24 = v23->SchedulerAssist;
          LODWORD(NextThread) = ~(unsigned __int16)(-1LL << ((unsigned __int8)v3 + 1));
          v19 = ((unsigned int)NextThread & v24[5]) == 0;
          v24[5] &= (unsigned int)NextThread;
          if ( v19 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v23);
          }
        }
      }
    }
    __writecr8(v3);
    return (char)NextThread;
  }
  if ( !NextThread )
  {
    return (char)NextThread;
  }
  LOBYTE(NextThread) = a1->DpcRoutineActive;
  if ( (_BYTE)NextThread )
  {
    return (char)NextThread;
  }
  if ( a1->NestingLevel )
  {
    a1->InterruptRequest = 1;
    return (char)NextThread;
  }
  memset(&v55[1], 0, 0x100uLL);
  v53 = 0LL;
  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x40) != 0 && !HalpInterruptNoShorthand )
  {
    v52 = 3;
    ProcNumber = (_PROCESSOR_NUMBER)-1;
    v37 = 1;
    v35[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
    v35[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
    v25 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, int *, _QWORD, _PROCESSOR_NUMBER *))(HalpInterruptController + 120);
    _disable();
    LOBYTE(NextThread) = v25(
                           *(_QWORD *)(HalpInterruptController + 16),
                           v35,
                           &v52,
                           (unsigned int)(v37 + 46),
                           &ProcNumber);
    if ( (v57 & 0x200) != 0 )
    {
      _enable();
    }
    return (char)NextThread;
  }
  LODWORD(v55[0]) = 2097153;
  memset((char *)v55 + 4, 0, 0x104uLL);
  KeAddProcessorAffinityEx((unsigned __int16 *)v55, KeGetPcr()->Prcb.Number);
  v35[0] = 0;
  v43 = 0LL;
  v54 = 0LL;
  v42 = 0LL;
  memset(&v56[1], 0, 0x100uLL);
  v39 = 0;
  v38 = 0LL;
  if ( qword_140C62608 )
  {
    LOBYTE(NextThread) = qword_140C62608(v55, 47LL);
    return (char)NextThread;
  }
  LODWORD(v56[0]) = 2097153;
  memset((char *)v56 + 4, 0, 0x104uLL);
  KiAndAffinityEx((unsigned __int16 *)&HalpInterruptPhysicalTargets, (unsigned __int16 *)v55, v56, 0x20u);
  if ( HalpInterruptClusterModeEnabled )
  {
    v26 = (unsigned int *)HalpInterruptClusterData;
    ProcNumber = 0;
    while ( (unsigned __int64)v26 < HalpInterruptClusterDataEnd )
    {
      if ( (unsigned int)KeAndGroupAffinityEx(v55, (_GROUP_AFFINITY *)(v26 + 2), &v54) )
      {
        Mask = v54.Mask;
        v28 = 0;
        LODWORD(v38) = 6;
        v29 = 0;
        *((_QWORD *)&v38 + 1) = *v26;
        ProcNumber.Group = v54.Group;
        for ( ProcNumber.Number = 0; Mask; ProcNumber.Number = v29 )
        {
          if ( (Mask & 1) != 0 )
          {
            v35[0] = KeGetProcessorIndexFromNumber(&ProcNumber);
            v28 |= *(_DWORD *)(HalpInterruptTargets + 24LL * v35[0] + 12);
            HIDWORD(v38) = v28;
          }
          ++v29;
          Mask >>= 1;
        }
        v45[0] = -1;
        v45[1] = 1;
        v46[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
        v46[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
        v30 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
        _disable();
        LODWORD(NextThread) = v30(*(_QWORD *)(HalpInterruptController + 16), v46, &v38, 47LL, v45);
        if ( (v57 & 0x200) != 0 )
        {
          _enable();
        }
        if ( (int)NextThread < 0 )
        {
          return (char)NextThread;
        }
      }
      v26 += 6;
    }
    goto LABEL_57;
  }
  if ( HalpInterruptPhysicalModeOnly )
  {
    goto LABEL_57;
  }
  *((_QWORD *)&v42 + 1) = v55[1];
  *(_QWORD *)&v42 = v55;
  LODWORD(v38) = 5;
  DWORD2(v38) = 0;
  while ( !(unsigned int)KeEnumerateNextProcessor(v35, (unsigned __int16 **)&v42) )
  {
    if ( *(_DWORD *)(HalpInterruptTargets + 24LL * v35[0]) == 5 )
    {
      DWORD2(v38) |= *(_DWORD *)(HalpInterruptTargets + 24LL * v35[0] + 8);
    }
  }
  if ( !DWORD2(v38) )
  {
LABEL_57:
    v31 = v57;
LABEL_58:
    *((_QWORD *)&v42 + 1) = v56[1];
    *(_QWORD *)&v42 = v56;
    v35[0] = 0;
    LOWORD(v43) = 0;
    do
    {
      LODWORD(NextThread) = KeEnumerateNextProcessor(v35, (unsigned __int16 **)&v42);
      if ( (_DWORD)NextThread )
      {
        break;
      }
      LODWORD(v38) = 4;
      v49[0] = -1;
      v49[1] = 1;
      DWORD2(v38) = *(_DWORD *)(HalpInterruptTargets + 24LL * v35[0] + 8);
      v50[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
      v50[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
      v33 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
      _disable();
      LODWORD(NextThread) = v33(*(_QWORD *)(HalpInterruptController + 16), v50, &v38, 47LL, v49);
      if ( (v31 & 0x200) != 0 )
      {
        _enable();
      }
    }
    while ( (int)NextThread >= 0 );
    return (char)NextThread;
  }
  v47[0] = -1;
  v47[1] = 1;
  v48[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
  v48[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
  v32 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
  _disable();
  LODWORD(NextThread) = v32(*(_QWORD *)(HalpInterruptController + 16), v48, &v38, 47LL, v47);
  v31 = v57;
  if ( (v57 & 0x200) != 0 )
  {
    _enable();
  }
  if ( (int)NextThread >= 0 )
  {
    goto LABEL_58;
  }
  return (char)NextThread;
}
