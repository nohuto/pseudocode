/*
 * XREFs of PopNetEvaluationWorkerCallback
 * Callers:
 *     <none>
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopAcquirePolicyLock
 *     PopNetEvaluateStateMask
 *     PopNetPublishWnfStateUpdate
 *     PopNetSetResiliencyPhaseBias
 *     PopNetUpdateCsConsumptionFlags
 *     PopReleasePolicyLock
 *     PopTraceStandbyConnectivityUpdate
 */

__int64 PopNetEvaluationWorkerCallback()
{
  int v0; // r15d
  int v1; // ebp
  char v2; // r12
  char v3; // r14
  char v4; // r13
  int v5; // edi
  int v6; // esi
  unsigned __int64 v7; // rbp
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v12; // eax
  bool v13; // zf
  char v14; // [rsp+68h] [rbp+10h]
  int v15; // [rsp+70h] [rbp+18h] BYREF
  int v16; // [rsp+78h] [rbp+20h] BYREF

  v15 = 0;
  v16 = 0;
  PopAcquirePolicyLock();
  while ( 1 )
  {
    v0 = PopNetStandbyState;
    v1 = PopNetStandbyReason;
    v2 = 0;
    v14 = 0;
    v3 = 0;
    v4 = 0;
    PopNetEvaluateStateMask(&v16, &v15);
    v5 = v16;
    if ( v16 == v0 )
    {
      goto LABEL_7;
    }
    if ( v0 == 2 )
    {
      v3 = 1;
      v4 = 1;
    }
    else
    {
      if ( v16 != 2 )
      {
        goto LABEL_7;
      }
      v3 = 1;
    }
    if ( PopNetResiliencyEngaged && qword_140C6B020 )
    {
      v14 = 1;
      PopNetSetResiliencyPhaseBias(1);
    }
LABEL_7:
    v6 = v15;
    if ( v15 != v1 )
    {
      v2 = 1;
      v7 = KeAcquireSpinLockRaiseToDpc(&PopCsResiliencyStatsLock);
      PopNetStandbyReason = v6;
      if ( PopCsResiliencyStats[0] && !dword_140C3CB0C )
      {
        dword_140C3CB0C = v6;
      }
      KxReleaseSpinLock((volatile signed __int64 *)&PopCsResiliencyStatsLock);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v7 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v12 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
          v13 = (v12 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v12;
          if ( v13 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
          v5 = v16;
          v6 = v15;
        }
      }
      __writecr8(v7);
    }
    if ( v5 != v0 )
    {
      v2 = 1;
      PopNetStandbyState = v5;
      PopNetUpdateCsConsumptionFlags();
    }
    if ( v3 )
    {
      PopNetPublishWnfStateUpdate(v4);
      if ( v14 )
      {
        PopNetSetResiliencyPhaseBias(0);
      }
    }
    if ( !v2 )
    {
      break;
    }
    if ( PopDiagHandleRegistered )
    {
      PopTraceStandbyConnectivityUpdate(v5, v6);
    }
    else
    {
      PopNetDeferLogRequest = 1;
    }
  }
  _InterlockedExchange(&dword_140C3A308, 0);
  return PopReleasePolicyLock();
}
