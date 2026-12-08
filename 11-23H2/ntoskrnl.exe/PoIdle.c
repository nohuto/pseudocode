/*
 * XREFs of PoIdle
 * Callers:
 *     KiIdleLoop
 * Callees:
 *     __security_check_cookie
 *     HalProcessorIdle
 *     HalRequestIpi
 *     KeAddProcessorAffinityEx
 *     KeCheckProcessorAffinityEx
 *     KeExecuteVerw
 *     KeIdleSpecCtrl
 *     KeUpdatePendingQosRequest
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     memset
 *     MmGetNextNode
 *     PpmEventIdleStateChange
 *     PpmIdleExecuteTransition
 *     PpmIdlePrepare
 *     PpmIdleSelectStates
 *     PpmPerfArbitratorApplyProcessorState
 *     PpmResetProcessorIdleAccounting
 *     PpmSetPlatformIdleDurationHint
 */

__int64 __fastcall PoIdle(struct _KPRCB *BugCheckParameter4)
{
  unsigned __int16 v1; // bx
  char *v3; // r9
  __int64 result; // rax
  _PPM_IDLE_STATES *IdleStates; // rsi
  _PROC_IDLE_ACCOUNTING *IdleAccounting; // r12
  _PPM_IDLE_STATES *v7; // r10
  unsigned __int64 IdleTimeLast; // r8
  __int64 ActualState; // rax
  unsigned __int64 *v10; // rax
  unsigned int v11; // ecx
  __int64 v12; // rax
  char v13; // r13
  char v14; // r15
  bool v15; // r14
  bool v16; // zf
  _PROC_PERF_CONSTRAINT *Constraint; // rdi
  __int16 v18; // r14
  volatile signed __int32 *SchedulerAssist; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  unsigned __int64 QosTransitionHysteresis; // rax
  _KPRCBFLAG v23; // eax
  unsigned int v24; // eax
  _KPRCBFLAG v25; // eax
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v27; // r8
  signed __int32 v28; // eax
  signed __int32 v29; // ett
  unsigned int v30; // edi
  unsigned int PlatformIdleStateIndex; // ecx
  int TargetState; // edx
  unsigned __int16 v33; // dx
  _PPM_IDLE_STATES *v34; // r13
  unsigned __int8 InterruptsEnabled; // si
  unsigned __int16 v36; // cx
  int v37; // r12d
  struct _KPRCB *v38; // rdi
  unsigned __int16 *v39; // r10
  int *v40; // rsi
  int v41; // r15d
  unsigned int v42; // r9d
  __int64 v43; // rcx
  _KSCHEDULER_SUBNODE *v44; // rcx
  unsigned __int64 DeepIdleSet; // rdx
  unsigned __int64 Mask; // r8
  int NextNode; // eax
  char v48; // [rsp+50h] [rbp-198h] BYREF
  char v49; // [rsp+51h] [rbp-197h] BYREF
  char v50; // [rsp+52h] [rbp-196h]
  int v51; // [rsp+54h] [rbp-194h] BYREF
  unsigned int v52; // [rsp+58h] [rbp-190h] BYREF
  unsigned int v53; // [rsp+5Ch] [rbp-18Ch] BYREF
  __int64 v54; // [rsp+60h] [rbp-188h] BYREF
  __int64 v55; // [rsp+68h] [rbp-180h] BYREF
  unsigned __int64 v56; // [rsp+70h] [rbp-178h] BYREF
  unsigned __int64 v57[3]; // [rsp+78h] [rbp-170h] BYREF
  _DWORD v58[68]; // [rsp+90h] [rbp-158h] BYREF
  int v59; // [rsp+1E0h] [rbp-8h]

  v1 = 0;
  v49 = 0;
  v54 = 0LL;
  v55 = 0LL;
  v57[0] = 0LL;
  v48 = 0;
  v53 = 0;
  v52 = 0;
  memset(&v58[2], 0, 0x100uLL);
  result = dword_140C3D8AC;
  if ( BYTE5(PpmCurrentProfile[55 * dword_140C3D8AC + 23]) )
  {
    return result;
  }
  IdleStates = BugCheckParameter4->PowerState.IdleStates;
  IdleAccounting = BugCheckParameter4->PowerState.IdleAccounting;
  v56 = 0LL;
  if ( !IdleStates )
  {
    v51 = 0;
    KeIdleSpecCtrl((__int64)BugCheckParameter4, 1, &v51, 0);
    if ( (_WORD)v51 )
    {
      __writemsr(0x48u, 0LL);
    }
    if ( HIWORD(v51) )
    {
      KeExecuteVerw();
    }
    HalProcessorIdle();
  }
  IdleStates->CoordinatedSelection.SelectedStates = 0;
  v7 = BugCheckParameter4->PowerState.IdleStates;
  if ( v7->UnaccountedTransition )
  {
    IdleTimeLast = BugCheckParameter4->PowerState.IdleTimeLast;
    BugCheckParameter4->PowerState.IdleTimeLast = 0LL;
    ActualState = v7->ActualState;
    BugCheckParameter4->PowerState.IdleTimeTotal += IdleTimeLast;
    v3 = (char *)BugCheckParameter4->PowerState.IdleAccounting + 1008 * ActualState;
    *((_QWORD *)v3 + 5) += IdleTimeLast;
    if ( v7->PreviousCancelReason == 3 )
    {
      if ( v7->PreviousStatus >= 0 )
      {
        ++*((_DWORD *)v3 + 14);
        v10 = (unsigned __int64 *)&PpmIdleIntervalLimits;
        v11 = 0;
        while ( IdleTimeLast >= *v10 )
        {
          if ( IdleTimeLast < v10[3] )
          {
            if ( ++v11 >= 0x1A )
            {
              ++*((_DWORD *)v3 + 15);
              goto LABEL_24;
            }
            break;
          }
          v10 += 6;
          v11 += 2;
          if ( v11 >= 0x1A )
          {
            ++*((_DWORD *)v3 + 15);
            goto LABEL_24;
          }
        }
        v12 = 32LL * v11;
        *(_QWORD *)&v3[v12 + 216] += IdleTimeLast;
        ++*(_DWORD *)&v3[v12 + 240];
        if ( IdleTimeLast < *(_QWORD *)&v3[v12 + 224] )
        {
          *(_QWORD *)&v3[v12 + 224] = IdleTimeLast;
        }
        if ( IdleTimeLast > *(_QWORD *)&v3[v12 + 232] )
        {
          *(_QWORD *)&v3[v12 + 232] = IdleTimeLast;
        }
LABEL_24:
        if ( IdleTimeLast < *((_QWORD *)v3 + 8) )
        {
          *((_QWORD *)v3 + 8) = IdleTimeLast;
        }
        if ( IdleTimeLast > *((_QWORD *)v3 + 9) )
        {
          *((_QWORD *)v3 + 9) = IdleTimeLast;
        }
      }
      else
      {
        ++*((_DWORD *)v3 + 13);
      }
    }
    else
    {
      ++*((_DWORD *)v3 + 12);
    }
  }
  v13 = 0;
  v7->PreviousStatus = 0;
  v14 = 0;
  v7->PreviousCancelReason = 3;
  v15 = 0;
  v7->UnaccountedTransition = 0;
  v16 = PpmPerfQosEnabled == 0;
  Constraint = 0LL;
  IdleStates->UnaccountedTransition = 1;
  v50 = 0;
  if ( !v16 && PpmPerfQosManageIdleProcessors && BugCheckParameter4->PowerState.RequestedQosClass != KHeteroCpuQosEco )
  {
    Constraint = BugCheckParameter4->PowerState.CheckContext.Constraint;
    if ( Constraint && Constraint->UseQosUpdateLock )
    {
      v18 = v59;
      v14 = 1;
      _disable();
      SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _InterlockedOr(SchedulerAssist, 0x200000u);
      }
      v15 = (v18 & 0x200) != 0;
      KxAcquireSpinLock(&Constraint->QosUpdateLock);
    }
    if ( (BugCheckParameter4->PowerState.QosEquivalencyMask & 0x20) == 0 )
    {
      v20 = __rdtsc();
      v21 = v20 - BugCheckParameter4->PowerState.LastQosTranstionTsc;
      QosTransitionHysteresis = BugCheckParameter4->PowerState.QosTransitionHysteresis;
      if ( v21 < QosTransitionHysteresis && !BugCheckParameter4->PowerState.LongPriorQosPeriod )
      {
        v23.PrcbFlags = (volatile int)BugCheckParameter4->PrcbFlags;
        v13 = 1;
        v50 = 1;
        if ( (v23.PrcbFlags & 0x300) != 0 )
        {
          goto LABEL_46;
        }
        v24 = v23.PrcbFlags & 0xFFFFFCFF | 0x100;
        goto LABEL_45;
      }
      BugCheckParameter4->PowerState.LastQosTranstionTsc = v20;
      BugCheckParameter4->PowerState.LongPriorQosPeriod = v21 >= 2 * QosTransitionHysteresis;
    }
    BugCheckParameter4->PowerState.RequestedQosClass = KHeteroCpuQosEco;
    PpmPerfArbitratorApplyProcessorState(BugCheckParameter4, 1u, 0LL, (__int64)v3);
    LOBYTE(BugCheckParameter4->PrcbFlags.PrcbFlags) = 5;
  }
  v25.PrcbFlags = (volatile int)BugCheckParameter4->PrcbFlags;
  if ( (v25.PrcbFlags & 0x300) == 0 )
  {
    goto LABEL_46;
  }
  v24 = v25.PrcbFlags & 0xFFFFFCFF;
LABEL_45:
  BugCheckParameter4->PrcbFlags.PrcbFlags = v24;
  KeUpdatePendingQosRequest(BugCheckParameter4);
LABEL_46:
  if ( v14 )
  {
    KxReleaseSpinLock((volatile signed __int64 *)&Constraint->QosUpdateLock);
    if ( v15 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v27 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( v27 )
      {
        _m_prefetchw(v27);
        v28 = *v27;
        do
        {
          v29 = v28;
          v28 = _InterlockedCompareExchange(v27, v28 & 0xFFDFFFFF, v28);
        }
        while ( v29 != v28 );
        if ( (v28 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
  }
  v58[0] = 2097153;
  memset(&v58[1], 0, 0x104uLL);
  IdleStates->ReasonFlags = 0;
  if ( IdleStates->InterfaceVersion )
  {
    if ( PpmIdleVetoBias && IdleStates->StrictVetoBias )
    {
      HalProcessorIdle();
    }
    PpmIdleSelectStates(
      (__int64)BugCheckParameter4,
      v13,
      &v54,
      (unsigned __int64 *)&v55,
      &v49,
      &v52,
      (int *)&v53,
      v57,
      (bool *)&v48);
    v30 = v52;
  }
  else
  {
    result = PpmIdlePrepare(
               (__int64)BugCheckParameter4,
               v13,
               &v49,
               (LARGE_INTEGER *)&v54,
               (ULONGLONG *)&v55,
               &v56,
               (unsigned __int16 *)v58);
    v30 = result;
    v52 = result;
    if ( (_DWORD)result == -2 )
    {
      v51 = 0;
      KeIdleSpecCtrl((__int64)BugCheckParameter4, 1, &v51, 0);
      if ( (_WORD)v51 )
      {
        __writemsr(0x48u, 0LL);
      }
      if ( HIWORD(v51) )
      {
        KeExecuteVerw();
      }
      HalProcessorIdle();
    }
    if ( (_DWORD)result == -1 )
    {
      ++IdleAccounting->AbortCount;
      return result;
    }
    PlatformIdleStateIndex = IdleStates->PrepareInfo.PlatformIdleStateIndex;
    v53 = PlatformIdleStateIndex;
    if ( PlatformIdleStateIndex != -1 )
    {
      *IdleStates->CoordinatedSelection.Selection = PlatformIdleStateIndex;
      IdleStates->CoordinatedSelection.SelectedStates = 1;
    }
    v48 = IdleStates->State[(unsigned int)result].Interruptible == 0;
  }
  TargetState = IdleStates->TargetState;
  if ( v30 != TargetState )
  {
    IdleStates->OldState = TargetState;
    IdleStates->TargetState = v30;
    PpmEventIdleStateChange(v30, TargetState);
  }
  v16 = IdleAccounting->TotalTransitions++ == -1;
  if ( v16 )
  {
    PpmResetProcessorIdleAccounting(&IdleAccounting->StateCount, v54);
  }
  v33 = v58[0];
  v34 = BugCheckParameter4->PowerState.IdleStates;
  InterruptsEnabled = IdleStates->State[v30].InterruptsEnabled;
  v36 = 0;
  if ( LOWORD(v58[0]) )
  {
    while ( !*(_QWORD *)&v58[2 * v36 + 2] )
    {
      if ( ++v36 >= LOWORD(v58[0]) )
      {
        goto LABEL_82;
      }
    }
    v34->ReasonFlags |= 0x400u;
    if ( KiSerializeTimerExpiration && v56 )
    {
      PpmSetPlatformIdleDurationHint(v56);
    }
    v33 = v58[0];
  }
LABEL_82:
  v37 = KiClockTimerOwner;
  if ( !(_BYTE)KiDynamicTickDisableReason
    && !PpmIpiLastClockOwnerDisable
    && !BugCheckParameter4->ClockOwner
    && *(_BYTE *)(KiProcessorBlock[(unsigned int)KiClockTimerOwner] + 33)
    && !InterruptsEnabled )
  {
    v38 = KeGetCurrentPrcb();
    v51 = 0;
    v39 = (unsigned __int16 *)KeNodeBlock[v38->SchedulerSubNode->Affinity.Reserved[0]];
    v40 = &KiProcessorIndexToNumberMappingTable[v38->Number];
    v41 = *v39;
    while ( 1 )
    {
      v42 = *((_DWORD *)v39 + 4);
      while ( v42 )
      {
        _BitScanForward((unsigned int *)&v43, v42);
        v42 &= ~(1 << v43);
        v44 = *(_KSCHEDULER_SUBNODE **)&v39[4 * v43 + 12];
        DeepIdleSet = v44->DeepIdleSet;
        Mask = v44->Affinity.Mask;
        if ( v44 == v38->SchedulerSubNode )
        {
          DeepIdleSet &= ~(1LL << v38->GroupIndex);
          _bittestandreset64((__int64 *)&Mask, *v40 & 0x3F);
        }
        if ( DeepIdleSet != Mask )
        {
          goto LABEL_98;
        }
      }
      NextNode = MmGetNextNode(v41, &v51);
      if ( NextNode == -1 )
      {
        break;
      }
      v39 = (unsigned __int16 *)KeNodeBlock[NextNode];
    }
    if ( !(unsigned int)KeCheckProcessorAffinityEx((unsigned __int16 *)v58, v37) )
    {
      KeAddProcessorAffinityEx((unsigned __int16 *)v58, v37);
      v34->ReasonFlags |= 0x800u;
    }
LABEL_98:
    v33 = v58[0];
    v30 = v52;
  }
  if ( v33 )
  {
    while ( !*(_QWORD *)&v58[2 * v1 + 2] )
    {
      if ( ++v1 >= v33 )
      {
        return PpmIdleExecuteTransition((__int64)BugCheckParameter4, v30, v53, v57[0], v49, v54, v55, v48, v50);
      }
    }
    HalRequestIpi(0, v58);
  }
  return PpmIdleExecuteTransition((__int64)BugCheckParameter4, v30, v53, v57[0], v49, v54, v55, v48, v50);
}
