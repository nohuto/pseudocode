/*
 * XREFs of KiExitDispatcher
 * Callers:
 *     AlpcpSignal
 *     CcUnpinFileDataEx
 *     ExpCommitWakeResourceShared
 *     ExpQueueWorkItem
 *     ExpReleaseResourceExclusiveForThreadLite
 *     ExpReleaseResourceSharedForThreadLite
 *     IopfCompleteRequest
 *     IoSetIoCompletionEx2
 *     KeAdjustTimerDelayProcess
 *     KeAlertThread
 *     KeAlertThreadByThreadId
 *     KeDeleteMutant
 *     KeForceResumeProcess
 *     KeForceResumeThread
 *     KeFreezeProcess
 *     KeInsertHeadQueue
 *     KeInsertPriQueue
 *     KeInsertQueue
 *     KeInsertQueueApc
 *     KeInsertQueueEx
 *     KePulseEvent
 *     KeRegisterObjectDpc
 *     KeRegisterObjectNotification
 *     KeReleaseMutantEx
 *     KeReleaseSemaphore
 *     KeReleaseSemaphoreEx
 *     KeRequestTerminationThread
 *     KeResumeThread
 *     KeRundownPriQueue
 *     KeRundownQueueEx
 *     KeSetEvent
 *     KeSetEventBoostPriorityEx
 *     KeSetProcess
 *     KeSetTimerEx
 *     KeSignalGate
 *     KeSuspendThread
 *     KeThawMultiProcess
 *     KeTimeOutQueueWaiters
 *     KeWakeWaitChain
 *     KiRundownMutants
 *     KiSchedulerApc
 *     KiSetSystemTimeDpc
 *     KiSetTimerEx
 *     NtReleaseWorkerFactoryWorker
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     EtwTraceReadyThread
 *     HalpInterruptSendIpi
 *     HalRequestIpiSpecifyVector
 *     KeAddProcessorAffinityEx
 *     KeAndGroupAffinityEx
 *     KeEnumerateNextProcessor
 *     KeGetProcessorIndexFromNumber
 *     KeYieldProcessorEx
 *     KiAbProcessThreadLocks
 *     KiAbPropagateBoosts
 *     KiAcquireKobjectLockSafe
 *     KiAndAffinityEx
 *     KiDeferredReadySingleThread
 *     KiDeliverApc
 *     KiDirectSwitchThread
 *     KiEndThreadAccountingPeriodEx
 *     KiFlushSoftwareInterruptBatch
 *     KiInswapAndReadyThread
 *     KiQueueReadyThread
 *     KiReadyDeferredReadyList
 *     KiRemoveSystemWorkPriorityKick
 *     KiSwapContext
 *     memset
 */

__int64 __fastcall KiExitDispatcher(
        struct _KPRCB *a1,
        char a2,
        _PROCESSOR_NUMBER a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  char v5; // bp
  __int64 result; // rax
  _KTHREAD *v8; // r14
  struct _SINGLE_LIST_ENTRY *Next; // rbx
  struct _SINGLE_LIST_ENTRY *v10; // rdi
  struct _SINGLE_LIST_ENTRY *v11; // r15
  struct _SINGLE_LIST_ENTRY *v12; // r12
  __int64 v13; // r15
  __int64 *v14; // r14
  __int64 *v15; // r13
  char Group; // r11
  char v17; // r10
  int v18; // eax
  int v19; // r14d
  unsigned __int8 TargetType; // al
  bool v21; // zf
  struct _KPRCB *CurrentPrcb; // rax
  unsigned int SingleTargetIndex; // ecx
  unsigned int v24; // edx
  unsigned __int8 Level; // r8
  _KAFFINITY_EX *p_MultipleTargetAffinity; // rbx
  struct _SINGLE_LIST_ENTRY *v27; // rdx
  __int64 (__fastcall *v28)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *); // r10
  __int64 *v29; // rax
  __int64 **v30; // rcx
  _KTHREAD *CurrentThread; // rcx
  int v32; // ecx
  _KTHREAD *NextThread; // rdi
  unsigned __int64 v34; // r9
  unsigned __int64 v35; // r8
  unsigned __int64 v36; // rax
  struct _KPRCB *v37; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v39; // eax
  signed __int32 v40; // ett
  struct _KPRCB *v41; // rdi
  unsigned int v42; // r8d
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v44; // rcx
  _DWORD *v45; // rdx
  unsigned __int8 v46; // cl
  _DWORD *v47; // rdx
  unsigned __int8 v48; // cl
  struct _KPRCB *v49; // r10
  _DWORD *v50; // r9
  __int16 v51; // r15
  unsigned int *v52; // rdi
  unsigned __int64 Mask; // rsi
  unsigned __int8 v54; // bp
  int v55; // r14d
  __int64 (__fastcall *v56)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  __int64 (__fastcall *v57)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  __int64 (__fastcall *v58)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *); // rax
  _DWORD v59[2]; // [rsp+40h] [rbp-368h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+48h] [rbp-360h] BYREF
  int v61; // [rsp+4Ch] [rbp-35Ch]
  __int128 v62; // [rsp+50h] [rbp-358h] BYREF
  int v63; // [rsp+60h] [rbp-348h]
  int v64; // [rsp+68h] [rbp-340h]
  struct _SINGLE_LIST_ENTRY *v65; // [rsp+70h] [rbp-338h] BYREF
  int v66; // [rsp+78h] [rbp-330h] BYREF
  _QWORD *v67; // [rsp+80h] [rbp-328h] BYREF
  _DWORD v68[2]; // [rsp+88h] [rbp-320h] BYREF
  _DWORD v69[2]; // [rsp+90h] [rbp-318h] BYREF
  _DWORD v70[2]; // [rsp+98h] [rbp-310h] BYREF
  _DWORD v71[2]; // [rsp+A0h] [rbp-308h] BYREF
  _DWORD v72[2]; // [rsp+A8h] [rbp-300h] BYREF
  _DWORD v73[2]; // [rsp+B0h] [rbp-2F8h] BYREF
  __int64 v74; // [rsp+B8h] [rbp-2F0h] BYREF
  unsigned __int64 v75; // [rsp+C0h] [rbp-2E8h] BYREF
  __int128 v76; // [rsp+C8h] [rbp-2E0h] BYREF
  __int64 v77; // [rsp+D8h] [rbp-2D0h]
  volatile signed __int32 *v78; // [rsp+E0h] [rbp-2C8h]
  __int64 v79; // [rsp+E8h] [rbp-2C0h] BYREF
  unsigned int v80; // [rsp+F0h] [rbp-2B8h]
  __int64 v81; // [rsp+F4h] [rbp-2B4h]
  int v82; // [rsp+100h] [rbp-2A8h] BYREF
  __int128 v83; // [rsp+104h] [rbp-2A4h]
  _GROUP_AFFINITY v84; // [rsp+118h] [rbp-290h] BYREF
  _QWORD v85[34]; // [rsp+130h] [rbp-278h] BYREF
  _QWORD v86[34]; // [rsp+240h] [rbp-168h] BYREF
  int v87; // [rsp+3A0h] [rbp-8h]

  v59[0] = a4;
  ProcNumber = a3;
  v5 = a2 & 1;
  if ( a1->DeferredReadyListHead.Next )
  {
    if ( v5 && KiDirectSwitchThread((__int64)a1, a4, (a2 & 2) != 0) )
    {
      goto LABEL_51;
    }
    Next = a1->DeferredReadyListHead.Next;
    v10 = 0LL;
    v64 = 0;
    v65 = 0LL;
    a1->DeferredReadyListHead.Next = 0LL;
    while ( Next )
    {
      v11 = Next;
      v12 = Next;
      Next = Next->Next;
      v13 = (__int64)&v11[-27];
      v14 = *(__int64 **)(v13 + 208);
      v15 = &v14[6 * *(unsigned __int8 *)(v13 + 587)];
      do
      {
        if ( *((_BYTE *)v14 + 17) < 5u )
        {
          v78 = (volatile signed __int32 *)v14[4];
          KiAcquireKobjectLockSafe(v78);
          if ( *((_BYTE *)v14 + 17) == 4 )
          {
            v29 = (__int64 *)*v14;
            v30 = (__int64 **)v14[1];
            if ( *(__int64 **)(*v14 + 8) != v14 || *v30 != v14 )
            {
              __fastfail(3u);
            }
            *v30 = v29;
            v29[1] = (__int64)v30;
          }
          _InterlockedAnd(v78, 0xFFFFFF7F);
        }
        v14 += 6;
      }
      while ( v14 != v15 );
      Group = ProcNumber.Group;
      v17 = v59[0];
      *(_BYTE *)(v13 + 566) = ProcNumber.Group;
      *(_BYTE *)(v13 + 567) = v17;
      if ( (WORD2(PerfGlobalGroupMask[0]) & 0x200) != 0 )
      {
        EtwTraceReadyThread(v13, Group, v17, 0);
      }
      v18 = *(_DWORD *)(v13 + 120);
      if ( (v18 & 0x20000) == 0 || (v18 & 0x100000) != 0 )
      {
        v12->Next = v10;
        v10 = v12;
      }
      else
      {
        v19 = v64;
        v12->Next = v65;
        do
        {
          KiDeferredReadySingleThread(a1, (__int64)&v12[-27], (__int64)&v65);
          v12 = v65;
          ++v19;
          if ( v65 )
          {
            v65 = v65->Next;
          }
          if ( (v19 & 0xF) == 0 )
          {
            KiFlushSoftwareInterruptBatch(&a1->DeferredDispatchInterrupts);
          }
        }
        while ( v12 );
        v64 = v19;
      }
    }
    TargetType = a1->DeferredDispatchInterrupts.TargetType;
    if ( TargetType )
    {
      v21 = TargetType == 1;
      CurrentPrcb = KeGetCurrentPrcb();
      if ( v21 )
      {
        SingleTargetIndex = a1->DeferredDispatchInterrupts.SingleTargetIndex;
        v24 = 47;
        Level = a1->DeferredDispatchInterrupts.Level;
        ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
        v80 = SingleTargetIndex;
        v79 = 6LL;
        if ( Level == 1 )
        {
          v24 = 31;
        }
        v81 = 0LL;
        HalpInterruptSendIpi(&v79, v24);
        p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
      }
      else
      {
        p_MultipleTargetAffinity = &a1->DeferredDispatchInterrupts.MultipleTargetAffinity;
        v42 = 47;
        if ( a1->DeferredDispatchInterrupts.Level == 1 )
        {
          v42 = 31;
        }
        ++CurrentPrcb->SynchCounters.IpiSendSoftwareInterruptCount;
        HalRequestIpiSpecifyVector(0, &a1->DeferredDispatchInterrupts.MultipleTargetAffinity.Count, v42);
      }
      if ( a1->DeferredDispatchInterrupts.TargetType == 2 )
      {
        *(_QWORD *)&p_MultipleTargetAffinity->Count = 2097153LL;
        memset(&p_MultipleTargetAffinity->8, 0, sizeof(p_MultipleTargetAffinity->8));
      }
      a1->DeferredDispatchInterrupts.TargetType = 0;
      a1->DeferredDispatchInterrupts.SingleTargetIndex = 0xFFFF;
    }
    while ( v10 )
    {
      v27 = v10;
      v10 = v10->Next;
      KiInswapAndReadyThread((__int64)a1, (__int64)&v27[-27]);
    }
  }
  if ( v5 )
  {
LABEL_51:
    CurrentThread = a1->CurrentThread;
    result = a5;
    CurrentThread->MiscFlags |= 4u;
    CurrentThread->WaitIrql = a5;
    return result;
  }
  result = (__int64)a1->NextThread;
  v75 = 0LL;
  if ( a5 < 2u )
  {
    v8 = a1->CurrentThread;
    if ( result )
    {
      v32 = v8->AbEntrySummary | v8->AbOrphanedEntrySummary;
      v67 = 0LL;
      v74 = 0LL;
      if ( v32 != 63 )
      {
        v41 = KeGetCurrentPrcb();
        KiAbProcessThreadLocks((__int64)v8, 1, 1, 1, (unsigned __int64)&v67, &v74, &v41->AbSelfIoBoostsList.Next);
        KiAbPropagateBoosts(&v74, &v41->AbSelfIoBoostsList.Next, (unsigned __int64)&v67);
        KiReadyDeferredReadyList(v41, &v67);
      }
      v66 = 0;
      v75 = (unsigned __int64)a1 & 0xFFFFFFFFFFFFFFFEuLL;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&a1->PrcbLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v66);
        }
        while ( a1->PrcbLock );
      }
      NextThread = a1->NextThread;
      a1->NextThread = 0LL;
      _disable();
      a1->NestingLevel = 1;
      v34 = __rdtsc();
      v35 = v34 - a1->StartCycles;
      v8->CycleTime += v35;
      v36 = ((v35 * a1->CpuCycleScalingFactor) >> 16) + v8->CurrentRunTime;
      if ( v36 > 0xFFFFFFFF )
      {
        LODWORD(v36) = -1;
      }
      a1->StartCycles = v34;
      v21 = (v8->Header.Size & 0xBE) == 0;
      v8->CurrentRunTime = v36;
      if ( !v21 )
      {
        KiEndThreadAccountingPeriodEx(a1, (__int64)v8, v35, 1);
      }
      v37 = KeGetCurrentPrcb();
      SchedulerAssist = (signed __int32 *)v37->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v39 = *SchedulerAssist;
        do
        {
          v40 = v39;
          v39 = _InterlockedCompareExchange(SchedulerAssist, v39 & 0xFFDFFFFF, v39);
        }
        while ( v40 != v39 );
        if ( (v39 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v37);
        }
      }
      _enable();
      a1->CurrentThread = NextThread;
      if ( NextThread->WaitBlockFill6[68] == 1 )
      {
        NextThread->ReadyTime = NextThread->ReadyTime
                              - NextThread->WaitBlock[2].SpareLong
                              + SharedUserData.TickCount.LowPart;
      }
      NextThread->WaitBlockFill6[68] = 2;
      v8->WaitReason = 32;
      v8->WaitIrql = a5;
      KiQueueReadyThread(a1, (__int64 *)&v75, v8);
      if ( !(unsigned __int8)KiSwapContext((__int64)v8, (__int64)NextThread, a5) )
      {
        goto LABEL_6;
      }
      if ( !(_DWORD)KiIrqlFlags )
      {
        goto LABEL_71;
      }
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) == 0 )
      {
        goto LABEL_71;
      }
      if ( (unsigned __int8)(CurrentIrql - 2) > 0xDu )
      {
        goto LABEL_71;
      }
      v44 = KeGetCurrentPrcb();
      v45 = v44->SchedulerAssist;
      v21 = (v45[5] & 0xFFFF0003) == 0;
      v45[5] &= 0xFFFF0003;
      if ( !v21 )
      {
        goto LABEL_71;
      }
    }
    else
    {
      if ( (v8->MiscFlags & 0x40) == 0 )
      {
        goto LABEL_6;
      }
      if ( !(_DWORD)KiIrqlFlags
        || (v46 = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) == 0)
        || (unsigned __int8)(v46 - 2) > 0xDu
        || (v44 = KeGetCurrentPrcb(),
            v47 = v44->SchedulerAssist,
            v21 = (v47[5] & 0xFFFF0003) == 0,
            v47[5] &= 0xFFFF0003,
            !v21) )
      {
LABEL_71:
        __writecr8(1uLL);
        v8->MiscFlags &= ~0x40u;
        KiDeliverApc(0, 0LL, 0LL);
LABEL_6:
        result = (unsigned int)KiIrqlFlags;
        if ( (_DWORD)KiIrqlFlags )
        {
          v48 = KeGetCurrentIrql();
          if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v48 - 2) <= 0xDu )
          {
            v49 = KeGetCurrentPrcb();
            v50 = v49->SchedulerAssist;
            result = ~(unsigned __int16)(-1LL << (a5 + 1));
            v21 = ((unsigned int)result & v50[5]) == 0;
            v50[5] &= result;
            if ( v21 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v49);
            }
          }
        }
        __writecr8(a5);
        return result;
      }
    }
    KiRemoveSystemWorkPriorityKick((__int64)v44);
    goto LABEL_71;
  }
  if ( !result )
  {
    return result;
  }
  result = a1->DpcRoutineActive;
  if ( (_BYTE)result )
  {
    return result;
  }
  if ( a1->NestingLevel )
  {
    a1->InterruptRequest = 1;
    return result;
  }
  memset(&v85[1], 0, 0x100uLL);
  v83 = 0LL;
  if ( (*(_DWORD *)(HalpInterruptController + 244) & 0x40) != 0 && !HalpInterruptNoShorthand )
  {
    v82 = 3;
    v28 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, int *, __int64, _PROCESSOR_NUMBER *))(HalpInterruptController + 120);
    ProcNumber = (_PROCESSOR_NUMBER)-1;
    v59[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
    v59[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
    v61 = 1;
    _disable();
    result = v28(*(_QWORD *)(HalpInterruptController + 16), v59, &v82, 47LL, &ProcNumber);
    if ( (v87 & 0x200) != 0 )
    {
      _enable();
    }
    return result;
  }
  LODWORD(v85[0]) = 2097153;
  memset((char *)v85 + 4, 0, 0x104uLL);
  KeAddProcessorAffinityEx((unsigned __int16 *)v85, KeGetPcr()->Prcb.Number);
  v59[0] = 0;
  v77 = 0LL;
  v84 = 0LL;
  v76 = 0LL;
  memset(&v86[1], 0, 0x100uLL);
  v63 = 0;
  v62 = 0LL;
  if ( qword_140C62608 )
  {
    return qword_140C62608(v85, 47LL);
  }
  LODWORD(v86[0]) = 2097153;
  memset((char *)v86 + 4, 0, 0x104uLL);
  KiAndAffinityEx((unsigned __int16 *)&HalpInterruptPhysicalTargets, (unsigned __int16 *)v85, v86, 0x20u);
  v51 = v87;
  if ( !HalpInterruptClusterModeEnabled )
  {
    if ( !HalpInterruptPhysicalModeOnly )
    {
      *((_QWORD *)&v76 + 1) = v85[1];
      *(_QWORD *)&v76 = v85;
      LODWORD(v62) = 5;
      DWORD2(v62) = 0;
      while ( !(unsigned int)KeEnumerateNextProcessor(v59, (unsigned __int16 **)&v76) )
      {
        if ( *(_DWORD *)(HalpInterruptTargets + 24LL * v59[0]) == 5 )
        {
          DWORD2(v62) |= *(_DWORD *)(HalpInterruptTargets + 24LL * v59[0] + 8);
        }
      }
      if ( DWORD2(v62) )
      {
        v70[0] = -1;
        v70[1] = 1;
        v71[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
        v71[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
        v57 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
        _disable();
        result = v57(*(_QWORD *)(HalpInterruptController + 16), v71, &v62, 47LL, v70);
        if ( (v51 & 0x200) != 0 )
        {
          _enable();
        }
        if ( (int)result < 0 )
        {
          return result;
        }
      }
    }
LABEL_114:
    *((_QWORD *)&v76 + 1) = v86[1];
    *(_QWORD *)&v76 = v86;
    v59[0] = 0;
    LOWORD(v77) = 0;
    do
    {
      result = KeEnumerateNextProcessor(v59, (unsigned __int16 **)&v76);
      if ( (_DWORD)result )
      {
        break;
      }
      LODWORD(v62) = 4;
      v72[0] = -1;
      v72[1] = 1;
      DWORD2(v62) = *(_DWORD *)(HalpInterruptTargets + 24LL * v59[0] + 8);
      v73[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
      v73[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
      v58 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
      _disable();
      result = v58(*(_QWORD *)(HalpInterruptController + 16), v73, &v62, 47LL, v72);
      if ( (v51 & 0x200) != 0 )
      {
        _enable();
      }
    }
    while ( (int)result >= 0 );
    return result;
  }
  v52 = (unsigned int *)HalpInterruptClusterData;
  ProcNumber = 0;
  if ( HalpInterruptClusterData >= (unsigned __int64)HalpInterruptClusterDataEnd )
  {
    goto LABEL_114;
  }
  while ( 1 )
  {
    if ( (unsigned int)KeAndGroupAffinityEx(v85, (_GROUP_AFFINITY *)(v52 + 2), &v84) )
    {
      Mask = v84.Mask;
      v54 = 0;
      LODWORD(v62) = 6;
      v55 = 0;
      *((_QWORD *)&v62 + 1) = *v52;
      ProcNumber.Group = v84.Group;
      for ( ProcNumber.Number = 0; Mask; ProcNumber.Number = v54 )
      {
        if ( (Mask & 1) != 0 )
        {
          v59[0] = KeGetProcessorIndexFromNumber(&ProcNumber);
          v55 |= *(_DWORD *)(HalpInterruptTargets + 24LL * v59[0] + 12);
          HIDWORD(v62) = v55;
        }
        ++v54;
        Mask >>= 1;
      }
      v68[0] = -1;
      v68[1] = 1;
      v69[1] = *(_DWORD *)(HalpInterruptIpiLines + 20);
      v69[0] = *(_DWORD *)(HalpInterruptIpiLines + 16);
      v56 = *(__int64 (__fastcall **)(_QWORD, _DWORD *, __int128 *, __int64, _DWORD *))(HalpInterruptController + 120);
      _disable();
      result = v56(*(_QWORD *)(HalpInterruptController + 16), v69, &v62, 47LL, v68);
      if ( (v51 & 0x200) != 0 )
      {
        _enable();
      }
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    v52 += 6;
    if ( (unsigned __int64)v52 >= HalpInterruptClusterDataEnd )
    {
      goto LABEL_114;
    }
  }
}
