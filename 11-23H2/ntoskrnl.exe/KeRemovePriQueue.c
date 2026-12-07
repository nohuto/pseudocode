/*
 * XREFs of KeRemovePriQueue
 * Callers:
 *     ExpWorkerThread
 * Callees:
 *     HalRequestSoftwareInterrupt
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiAdjustRealtimePriorityFloor
 *     KiAttemptFastRemovePriQueue
 *     KiBeginCounterAccumulation
 *     KiCheckForThreadDispatch
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCommitThreadWait
 *     KiDeliverApc
 *     KiEndThreadAccountingPeriodEx
 *     KiFastExitThreadWait
 *     KiGetDueTimeWithThreadTimerDelay
 *     KiGetProcessorEfficiencyClass
 *     KiProcessThreadWaitList
 *     KiQueryUnbiasedInterruptTime
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetBasePriorityAndClearDecrement
 *     KiSetPriorityThread
 *     KiSwitchPriQueue
 *     PoGetFrequencyBucket
 */

struct _KPRCB *__fastcall KeRemovePriQueue(ULONG_PTR a1, char a2, char a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int8 CurrentIrql; // dl
  unsigned __int8 *p_WaitIrql; // r14
  int v8; // r12d
  unsigned __int8 v9; // bp
  $F27E630A2B60FCC8DAD0FAADDC9B3169 *v10; // r15
  int v11; // r9d
  unsigned __int64 Queue; // r8
  int v13; // edi
  __int64 v14; // rdi
  unsigned __int64 DueTimeWithThreadTimerDelay; // rax
  __int64 v16; // rcx
  struct _LIST_ENTRY *v17; // rax
  struct _LIST_ENTRY *v18; // rcx
  struct _KPRCB *result; // rax
  _DWORD *SchedulerAssist; // r10
  __int64 v21; // r8
  __int64 v22; // rbp
  int v23; // edi
  __int64 QueuePriority; // rax
  struct _KPRCB *v25; // rdi
  struct _KPRCB *v26; // rdi
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // r8
  unsigned __int64 CycleTime; // r14
  unsigned __int64 v30; // rax
  bool v31; // zf
  unsigned __int64 v32; // r11
  struct _KPRCB *v33; // rcx
  signed __int32 *v34; // r8
  unsigned __int64 v35; // rcx
  int v36; // r8d
  int v37; // edx
  _DISPATCHER_HEADER *volatile v38; // rcx
  signed __int32 v39; // eax
  signed __int32 v40; // ett
  bool ProcessorEfficiencyClass; // al
  __int64 v42; // r9
  unsigned __int64 *v43; // rdx
  __int64 v44; // r10
  unsigned __int64 UnbiasedInterruptTime; // rax
  _QWORD *v46; // r11
  unsigned __int8 v47; // al
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *v49; // rdx
  unsigned __int8 v50; // cl
  _DWORD *v51; // r9
  __int64 v52; // rdx
  int v53; // eax
  __int64 v54; // rdi
  int v55; // ecx
  unsigned __int64 v56; // r11
  unsigned __int8 v57; // r8
  _DWORD *v58; // r10
  __int64 v59; // rdx
  _BYTE *v60; // rax
  struct _LIST_ENTRY *Flink; // rdx
  struct _LIST_ENTRY *Blink; // rcx
  int v63; // [rsp+30h] [rbp-68h] BYREF
  int v64; // [rsp+34h] [rbp-64h] BYREF
  int v65; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v66; // [rsp+40h] [rbp-58h]
  int v69; // [rsp+B0h] [rbp+18h] BYREF
  int v70; // [rsp+B8h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  v66 = 0LL;
  v69 = 0;
  if ( _bittestandreset((signed __int32 *)&CurrentThread->116, 2u) )
  {
    p_WaitIrql = &CurrentThread->WaitIrql;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 2 )
      {
        LODWORD(v21) = 4;
      }
      else
      {
        v21 = (-1LL << (CurrentIrql + 1)) & 4;
      }
      SchedulerAssist[5] |= v21;
    }
    p_WaitIrql = &CurrentThread->WaitIrql;
    CurrentThread->WaitIrql = CurrentIrql;
  }
  if ( a4 )
  {
    if ( *(int *)(a4 + 4) < 0 )
    {
      UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(0LL);
      p_WaitIrql = &CurrentThread->WaitIrql;
      v8 = 2;
      v66 = UnbiasedInterruptTime - (*v46 + CurrentThread->RelativeTimerBias);
    }
    else
    {
      v8 = 1;
      v66 = *(_QWORD *)a4;
    }
  }
  else
  {
    v8 = 0;
  }
  while ( 1 )
  {
    v9 = *p_WaitIrql;
    while ( 1 )
    {
      CurrentThread->MiscFlags &= ~0x10u;
      CurrentThread->WaitRegister.Flags = 0;
      CurrentThread->WaitMode = a2;
      if ( a3 )
      {
        CurrentThread->MiscFlags |= 0x10u;
      }
      v70 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v70);
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( !CurrentThread->ApcState.KernelApcPending || CurrentThread->SpecialApcDisable || v9 )
      {
        break;
      }
      CurrentThread->ThreadLock = 0LL;
      if ( (_DWORD)KiIrqlFlags )
      {
        v47 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && (unsigned __int8)(v47 - 2) <= 0xDu )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          v49 = CurrentPrcb->SchedulerAssist;
          v31 = (v49[5] & 0xFFFF0003) == 0;
          v49[5] &= 0xFFFF0003;
          if ( v31 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(1uLL);
      KiDeliverApc(0, 0LL, 0LL);
      v50 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v50 <= 0xFu )
      {
        v51 = KeGetCurrentPrcb()->SchedulerAssist;
        if ( v50 == 2 )
        {
          LODWORD(v52) = 4;
        }
        else
        {
          v52 = (-1LL << (v50 + 1)) & 4;
        }
        v51[5] |= v52;
      }
      *p_WaitIrql = 0;
    }
    v10 = &CurrentThread->320;
    if ( a3 )
    {
      if ( CurrentThread->Alerted[a2] )
      {
        v53 = 257;
        CurrentThread->Alerted[a2] = 0;
        v54 = 257LL;
        v11 = 0;
      }
      else if ( !a2
             || (unsigned __int8 *)CurrentThread->ApcState.ApcListHead[1].Flink == &CurrentThread->ApcStateFill[16] )
      {
        v11 = 0;
        if ( CurrentThread->Alerted[0] )
        {
          v53 = 257;
          CurrentThread->Alerted[0] = 0;
          v54 = 257LL;
        }
        else
        {
          v53 = 0;
          v54 = 0LL;
        }
      }
      else
      {
        CurrentThread->ApcState.UserApcPendingAll |= 2u;
        v53 = 192;
        v54 = 192LL;
        v11 = 0;
      }
      if ( !v53 )
      {
LABEL_16:
        CurrentThread->WaitBlockFill6[68] = 5;
        CurrentThread->WaitReason = 15;
        CurrentThread->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
        CurrentThread->ThreadLock = 0LL;
        goto LABEL_17;
      }
    }
    else
    {
      v11 = 0;
      if ( (CurrentThread->ApcState.UserApcPendingAll & 2) == 0 || !a2 )
      {
        goto LABEL_16;
      }
      v54 = 192LL;
    }
    CurrentThread->ThreadLock = 0LL;
    KiCheckForThreadDispatch((__int64)KeGetCurrentPrcb(), v9);
    if ( v54 )
    {
      return (struct _KPRCB *)v54;
    }
    v11 = 0;
LABEL_17:
    Queue = (unsigned __int64)CurrentThread->Queue;
    if ( a1 != Queue )
    {
      KiSwitchPriQueue((__int64)CurrentThread, a1, Queue);
      v11 = 0;
    }
    CurrentThread->WaitBlock[0].WaitType = 3;
    CurrentThread->WaitBlockFill4[17] = 4;
    v13 = 0;
    CurrentThread->WaitBlock[0].WaitKey = 128;
    CurrentThread->WaitBlock[0].Object = (PVOID)a1;
    if ( _interlockedbittestandset((volatile signed __int32 *)a1, 7u) )
    {
      do
      {
        if ( (++v13 & HvlLongSpinCountMask) == 0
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
      while ( (*(_DWORD *)a1 & 0x80u) != 0 || _interlockedbittestandset((volatile signed __int32 *)a1, 7u) );
      v11 = 0;
    }
    if ( *(_DWORD *)(a1 + 4) )
    {
      v63 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          KeYieldProcessorEx(&v63);
        }
        while ( CurrentThread->ThreadLock );
      }
      v22 = (__int64)KiAttemptFastRemovePriQueue(a1, &v69, (unsigned __int8)CurrentThread->QueuePriority);
      if ( v22 )
      {
        v23 = v69;
        QueuePriority = (unsigned __int8)CurrentThread->QueuePriority;
        if ( (_DWORD)QueuePriority != v69 )
        {
          v37 = CurrentThread->QueuePriority & 0x100;
          if ( !v37 )
          {
            v38 = CurrentThread->Queue;
            _InterlockedDecrement((volatile signed __int32 *)&v38[22].WaitListHead + QueuePriority);
            _InterlockedIncrement((volatile signed __int32 *)&v38[22].WaitListHead + v69);
            v23 = v69;
          }
          CurrentThread->QueuePriority = (unsigned __int8)v23 | v37;
        }
        CurrentThread->Saturation = 0;
        KiSetBasePriorityAndClearDecrement((__int64)CurrentThread, &v69, 0);
        KiAdjustRealtimePriorityFloor((ULONG_PTR)CurrentThread, v23);
        if ( v23 != CurrentThread->Priority )
        {
          v26 = KeGetCurrentPrcb();
          if ( v26->NestingLevel )
          {
            CycleTime = CurrentThread->CycleTime;
          }
          else
          {
            _disable();
            v26->NestingLevel = 1;
            v27 = __rdtsc();
            v28 = v27 - v26->StartCycles;
            CycleTime = v28 + CurrentThread->CycleTime;
            CurrentThread->CycleTime = CycleTime;
            v30 = ((v28 * v26->CpuCycleScalingFactor) >> 16) + CurrentThread->CurrentRunTime;
            if ( v30 > 0xFFFFFFFF )
            {
              LODWORD(v30) = -1;
            }
            v26->StartCycles = v27;
            v31 = (CurrentThread->Header.Size & 0xBE) == 0;
            CurrentThread->CurrentRunTime = v30;
            if ( !v31 )
            {
              KiEndThreadAccountingPeriodEx(v26, (__int64)CurrentThread, v28, 0);
            }
            v32 = __rdtsc();
            v26->CycleTime += v32 - v26->StartCycles;
            if ( (CurrentThread->Header.Size & 0x20) != 0 )
            {
              PoGetFrequencyBucket((__int64)v26);
              ProcessorEfficiencyClass = KiGetProcessorEfficiencyClass((__int64)v26);
              v43 = &v26->Cycles[v42][ProcessorEfficiencyClass];
              *v43 += v44;
            }
            if ( (CurrentThread->Header.Size & 0x40) != 0 )
            {
              v60 = CurrentThread->SchedulerAssist;
              if ( v60 )
              {
                v60[64] = 1;
              }
            }
            v26->StartCycles = v32;
            if ( (CurrentThread->Header.Size & 2) != 0 )
            {
              KiBeginCounterAccumulation((__int64)CurrentThread, 0);
            }
            v31 = v26->InterruptRequest == 0;
            v26->NestingLevel = 0;
            if ( !v31 )
            {
              v26->InterruptRequest = 0;
              HalRequestSoftwareInterrupt(2);
            }
            v33 = KeGetCurrentPrcb();
            v34 = (signed __int32 *)v33->SchedulerAssist;
            if ( v34 )
            {
              _m_prefetchw(v34);
              v39 = *v34;
              do
              {
                v40 = v39;
                v39 = _InterlockedCompareExchange(v34, v39 & 0xFFDFFFFF, v39);
              }
              while ( v40 != v39 );
              if ( (v39 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)v33);
              }
            }
            _enable();
          }
          v35 = CycleTime + KiCyclesPerClockQuantum * (unsigned int)CurrentThread->SchedulerApc.SpareByte1;
          if ( (*((_DWORD *)&CurrentThread->0 + 1) & 0x20) != 0 )
          {
            _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 5u);
          }
          v36 = v69;
          CurrentThread->QuantumTarget = v35;
          KiSetPriorityThread((__int64)CurrentThread, 0LL, v36);
        }
        CurrentThread->ThreadLock = 0LL;
        goto LABEL_44;
      }
      v11 = 0;
      CurrentThread->ThreadLock = 0LL;
    }
    if ( (*(_BYTE *)(a1 + 1) & 1) != 0 )
    {
      break;
    }
    v14 = v66;
    DueTimeWithThreadTimerDelay = v66;
    if ( v8 == 2 )
    {
      KiQueryUnbiasedInterruptTime(0LL);
      DueTimeWithThreadTimerDelay = KiGetDueTimeWithThreadTimerDelay((__int64)CurrentThread, v55 + 2, v14, 0LL);
    }
    else
    {
      if ( !v8 )
      {
        goto LABEL_24;
      }
      if ( !v66 )
      {
        goto LABEL_77;
      }
      v56 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( v56 > DueTimeWithThreadTimerDelay )
    {
LABEL_77:
      v22 = 258LL;
      goto LABEL_44;
    }
LABEL_24:
    v64 = v11;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v64);
      }
      while ( CurrentThread->ThreadLock );
    }
    v16 = (unsigned __int8)CurrentThread->QueuePriority;
    CurrentThread->QueuePriority = v16 | 0x100;
    v17 = (struct _LIST_ENTRY *)(a1 + 8);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 4 * v16 + 536));
    CurrentThread->ThreadLock = 0LL;
    v18 = *(struct _LIST_ENTRY **)(a1 + 8);
    if ( v18->Blink != (struct _LIST_ENTRY *)(a1 + 8) )
    {
      goto LABEL_141;
    }
    v10->WaitBlock[0].WaitListEntry.Flink = v18;
    CurrentThread->WaitBlock[0].WaitListEntry.Blink = v17;
    v18->Blink = (struct _LIST_ENTRY *)v10;
    v17->Flink = (struct _LIST_ENTRY *)v10;
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
    CurrentThread->WaitBlockCount = 1;
    result = KiCommitThreadWait((ULONG_PTR)CurrentThread, (__int64 *)&CurrentThread->320, v8, v14, 0LL);
    CurrentThread->WaitReason = 0;
    if ( result != (struct _KPRCB *)256 )
    {
      return result;
    }
    v57 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && v57 <= 0xFu )
    {
      v58 = KeGetCurrentPrcb()->SchedulerAssist;
      if ( v57 == 2 )
      {
        LODWORD(v59) = 4;
      }
      else
      {
        v59 = (-1LL << (v57 + 1)) & 4;
      }
      v58[5] |= v59;
    }
    *p_WaitIrql = v57;
  }
  v65 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v65);
    }
    while ( CurrentThread->ThreadLock );
  }
  if ( CurrentThread->Queue == (_DISPATCHER_HEADER *volatile)a1 )
  {
    CurrentThread->Queue = 0LL;
    Flink = CurrentThread->QueueListEntry.Flink;
    Blink = CurrentThread->QueueListEntry.Blink;
    if ( Flink->Blink != &CurrentThread->QueueListEntry || Blink->Flink != &CurrentThread->QueueListEntry )
    {
LABEL_141:
      __fastfail(3u);
    }
    Blink->Flink = Flink;
    Flink->Blink = Blink;
  }
  CurrentThread->ThreadLock = 0LL;
  v22 = 128LL;
LABEL_44:
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  CurrentThread->WaitReason = 0;
  v25 = KeGetCurrentPrcb();
  if ( v25->DeferredReadyListHead.Next )
  {
    KiProcessThreadWaitList(v25, 1u, 0, 2);
  }
  KiFastExitThreadWait(v25, (__int64)CurrentThread, 1);
  return (struct _KPRCB *)v22;
}
