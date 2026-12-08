/*
 * XREFs of PoSetProcessorQoS
 * Callers:
 *     KeCheckAndApplyBamQos
 *     KiQuantumEnd
 *     KiUpdateRunTime
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     PpmHvSetVirtualProcessorQos
 *     PpmPerfArbitratorApplyProcessorState
 */

char __fastcall PoSetProcessorQoS(struct _KPRCB *a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  bool v5; // si
  char v6; // r15
  char v8; // di
  _PROC_PERF_CONSTRAINT *Constraint; // r14
  volatile signed __int32 *SchedulerAssist; // rcx
  int QosEquivalencyMask; // eax
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  bool v15; // zf
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *v17; // r8
  signed __int32 v18; // eax
  signed __int32 v19; // ett
  __int16 v21; // [rsp+30h] [rbp-8h]

  v4 = a2;
  v5 = 0;
  v6 = 0;
  v8 = 1;
  if ( a2 == a1->PowerState.RequestedQosClass )
  {
    return v8;
  }
  Constraint = a1->PowerState.CheckContext.Constraint;
  if ( Constraint && Constraint->UseQosUpdateLock )
  {
    v6 = 1;
    _disable();
    SchedulerAssist = (volatile signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _InterlockedOr(SchedulerAssist, 0x200000u);
    }
    v5 = (v21 & 0x200) != 0;
    KxAcquireSpinLock(&Constraint->QosUpdateLock);
  }
  QosEquivalencyMask = a1->PowerState.QosEquivalencyMask;
  if ( !_bittest(&QosEquivalencyMask, v4) )
  {
    v12 = __rdtsc();
    v13 = v12 - a1->PowerState.LastQosTranstionTsc;
    if ( PpmPerfQosHysteresis[7 * v4 + (int)a1->PowerState.RequestedQosClass]
      && v13 < a1->PowerState.QosTransitionHysteresis
      && !a1->PowerState.LongPriorQosPeriod )
    {
      v8 = 0;
      goto LABEL_17;
    }
    v14 = 2 * a1->PowerState.QosTransitionHysteresis;
    a1->PowerState.LastQosTranstionTsc = v12;
    a1->PowerState.LongPriorQosPeriod = v13 >= v14;
  }
  v15 = PpmPerfVmQosSupported == 0;
  a1->PowerState.RequestedQosClass = v4;
  if ( v15 )
  {
    PpmPerfArbitratorApplyProcessorState(a1, 1u, 0LL, a4);
  }
  else
  {
    PpmHvSetVirtualProcessorQos((__int64)a1);
  }
  LOBYTE(a1->PrcbFlags.PrcbFlags) = v4;
LABEL_17:
  if ( v6 )
  {
    KxReleaseSpinLock((volatile signed __int64 *)&Constraint->QosUpdateLock);
    if ( v5 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v17 = (signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( v17 )
      {
        _m_prefetchw(v17);
        v18 = *v17;
        do
        {
          v19 = v18;
          v18 = _InterlockedCompareExchange(v17, v18 & 0xFFDFFFFF, v18);
        }
        while ( v19 != v18 );
        if ( (v18 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
      _enable();
    }
  }
  return v8;
}
