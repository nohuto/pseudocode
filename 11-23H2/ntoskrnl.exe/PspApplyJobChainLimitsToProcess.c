/*
 * XREFs of PspApplyJobChainLimitsToProcess
 * Callers:
 *     PspAssignProcessToJob
 *     PspImplicitAssignProcessToJob
 * Callees:
 *     PspApplyJobLimitsToProcess
 *     PspComputeExecutionState
 *     PspNotifyProcessEffectiveIoLimitChanged
 *     PspRequestProcessExecutionState
 *     PspSetProcessSchedulingGroup
 *     PsUpdateComponentPower
 *     RtlInterlockedSetClearBits
 */

__int64 __fastcall PspApplyJobChainLimitsToProcess(PESILO a1, _EJOB *a2, unsigned __int64 a3)
{
  char v6; // al
  __int64 v7; // rcx
  char v8; // r8
  __int64 EffectiveIoPriorityLimit; // rdx

  PspApplyJobLimitsToProcess(a3, 0);
  if ( a1->EffectiveSchedulingGroup )
  {
    if ( a2 && a2->EffectiveSchedulingGroup || PsCpuFairShareEnabled )
    {
      PspSetProcessSchedulingGroup(a3, 0LL);
    }
    PspSetProcessSchedulingGroup(a3, (__int64)a1->EffectiveSchedulingGroup);
  }
  v6 = PspComputeExecutionState((__int64)a1);
  PspRequestProcessExecutionState(a3, v6, 0);
  if ( a2 )
  {
    EffectiveIoPriorityLimit = a2->EffectiveIoPriorityLimit;
  }
  else
  {
    EffectiveIoPriorityLimit = 5LL;
  }
  if ( (_DWORD)EffectiveIoPriorityLimit != a1->EffectiveIoPriorityLimit )
  {
    PspNotifyProcessEffectiveIoLimitChanged(v7, EffectiveIoPriorityLimit, v8);
  }
  if ( (a1->JobFlags & 0x40000) != 0 )
  {
    _interlockedbittestandset((volatile signed __int32 *)(a3 + 632), 4u);
  }
  PsUpdateComponentPower((struct _KPROCESS *)a3, 8, a1->EnergyTrackingState.Value);
  return RtlInterlockedSetClearBits((volatile signed __int32 *)(a3 + 1120), 4, 32);
}
