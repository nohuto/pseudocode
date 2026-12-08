/*
 * XREFs of PpmPerfArbitratorApplyProcessorState
 * Callers:
 *     PoIdle
 *     PoSetProcessorQoS
 *     PpmPerfApplyProcessorState
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     KiIsQosGroupingActive
 *     PpmEventProcessorPerfStateChange
 */

char __fastcall PpmPerfArbitratorApplyProcessorState(struct _KPRCB *a1, unsigned __int8 a2, __int64 a3, __int64 a4)
{
  _PROC_PERF_CONSTRAINT *Constraint; // r10
  char v5; // r12
  _PROC_PERF_DOMAIN *Domain; // rbp
  char v9; // si
  char v10; // r13
  _KHETERO_CPU_QOS RequestedQosClass; // ebx
  volatile unsigned int SelectionGeneration; // edx
  unsigned int *p_DomainSelectionGeneration; // rcx
  __int64 v14; // r15
  int QosEquivalencyMask; // eax
  unsigned __int16 v17; // cx
  unsigned __int16 v18; // bx
  unsigned int v19; // edx
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // r9
  unsigned __int64 GroupIndex; // r10
  _KQOS_GROUPING_SETS QosGroupingSets; // xmm0
  unsigned __int64 SmtSet; // r10
  unsigned __int64 SingleCoreSet; // r9
  unsigned __int64 GroupSetMember; // rbx
  unsigned __int64 CoreProcessorSet; // rdx
  signed __int64 v27; // rcx
  signed __int64 v28; // rbx
  __int128 v29; // rt0
  unsigned __int8 v30; // tt
  __int128 v31; // [rsp+40h] [rbp-58h]

  Constraint = a1->PowerState.CheckContext.Constraint;
  v5 = a3;
  Domain = a1->PowerState.CheckContext.Domain;
  v9 = 1;
  v10 = 0;
  if ( PpmPerfQosEnabled )
  {
    RequestedQosClass = a1->PowerState.RequestedQosClass;
  }
  else
  {
    RequestedQosClass = KHeteroCpuQosDefault;
  }
  SelectionGeneration = Domain->SelectionGeneration;
  if ( RequestedQosClass == a1->PowerState.ResolvedQosClass )
  {
    p_DomainSelectionGeneration = &Constraint->DomainSelectionGeneration;
    if ( Constraint->DomainSelectionGeneration != SelectionGeneration )
    {
      if ( RequestedQosClass == KHeteroCpuQosDefault )
      {
LABEL_6:
        *p_DomainSelectionGeneration = SelectionGeneration;
        goto LABEL_8;
      }
      if ( !Domain->AffinitizeControl || a1 == KeGetCurrentPrcb() )
      {
        a2 = 1;
        goto LABEL_6;
      }
      return 0;
    }
  }
  else
  {
    if ( Domain->AffinitizeControl && a1 != KeGetCurrentPrcb() )
    {
      return 0;
    }
    QosEquivalencyMask = a1->PowerState.QosEquivalencyMask;
    p_DomainSelectionGeneration = &Constraint->DomainSelectionGeneration;
    if ( !_bittest(&QosEquivalencyMask, RequestedQosClass) || *p_DomainSelectionGeneration != SelectionGeneration )
    {
      *p_DomainSelectionGeneration = SelectionGeneration;
      LOBYTE(a3) = 1;
      a2 = 1;
    }
    a1->PowerState.ResolvedQosClass = RequestedQosClass;
    v10 = 1;
  }
  if ( !(_BYTE)a3 )
  {
    goto LABEL_15;
  }
LABEL_8:
  if ( v5 )
  {
    *p_DomainSelectionGeneration = 0;
  }
  v14 = RequestedQosClass;
  LOBYTE(a4) = v5;
  Constraint->PreviousPercent = Constraint->Selection.SelectedPercent;
  LOBYTE(a3) = a2;
  Constraint->PreviousFrequency = Constraint->Selection.SelectedFrequency;
  *(_OWORD *)&Constraint->Selection.SelectedState = *(_OWORD *)&Domain->QosSelection[RequestedQosClass].SelectedState;
  *(_OWORD *)&Constraint->Selection.MinPercent = *(_OWORD *)&Domain->QosSelection[RequestedQosClass].MinPercent;
  *(_QWORD *)&Constraint->Selection.AutonomousActivityWindow = *(_QWORD *)&Domain->QosSelection[RequestedQosClass].AutonomousActivityWindow;
  Domain->PerfControlHandler(Constraint->PerfContext, &Constraint->Selection, a3, a4);
  if ( PopHeteroSystem )
  {
    v17 = Domain->QosEquivalencyMasks[RequestedQosClass];
    v18 = a1->PowerState.QosEquivalencyMask;
    if ( v17 != v18 )
    {
      a1->PowerState.QosEquivalencyMask = v17;
      v19 = 0;
      SchedulerSubNode = a1->SchedulerSubNode;
      do
      {
        if ( (v17 & 1) != (v18 & 1) )
        {
          GroupIndex = a1->GroupIndex;
          if ( (v17 & 1) != 0 )
          {
            _interlockedbittestandset64(
              (volatile signed __int32 *)&SchedulerSubNode->PpmConfiguredQosSets[v19],
              GroupIndex);
          }
          else
          {
            _interlockedbittestandreset64(
              (volatile signed __int32 *)&SchedulerSubNode->PpmConfiguredQosSets[v19],
              GroupIndex);
          }
        }
        v17 >>= 1;
        ++v19;
        v18 >>= 1;
      }
      while ( v19 < 7 );
    }
  }
  if ( KiIsQosGroupingActive() )
  {
    QosGroupingSets = a1->SchedulerSubNode->QosGroupingSets;
    SmtSet = a1->SchedulerSubNode->QosGroupingSets.SmtSet;
    SingleCoreSet = a1->SchedulerSubNode->QosGroupingSets.SingleCoreSet;
    while ( 1 )
    {
      GroupSetMember = a1->GroupSetMember;
      CoreProcessorSet = a1->CoreProcessorSet;
      v27 = QosGroupingSets.SmtSet;
      if ( ((v14 - 1) & 0xFFFFFFFFFFFFFFFAuLL) != 0 )
      {
        v28 = SingleCoreSet & ~GroupSetMember;
        v27 = ~CoreProcessorSet & QosGroupingSets.SmtSet;
      }
      else
      {
        v28 = SingleCoreSet | GroupSetMember;
        if ( (CoreProcessorSet & v28) == CoreProcessorSet )
        {
          v27 = CoreProcessorSet | QosGroupingSets.SmtSet;
        }
      }
      *(_QWORD *)&v29 = SingleCoreSet;
      *((_QWORD *)&v29 + 1) = SmtSet;
      v30 = _InterlockedCompareExchange128(
              (volatile signed __int64 *)&a1->SchedulerSubNode->QosGroupingSets,
              v27,
              v28,
              (signed __int64 *)&v29);
      SingleCoreSet = v29;
      v31 = v29;
      SmtSet = *((_QWORD *)&v29 + 1);
      if ( v30 )
      {
        break;
      }
      QosGroupingSets.SmtSet = *((_QWORD *)&v31 + 1);
    }
  }
  if ( v5 )
  {
LABEL_15:
    if ( !v10 )
    {
      return v9;
    }
  }
  PpmEventProcessorPerfStateChange((__int64)&a1->PowerState.CheckContext, a2, a1->PowerState.ResolvedQosClass);
  return v9;
}
