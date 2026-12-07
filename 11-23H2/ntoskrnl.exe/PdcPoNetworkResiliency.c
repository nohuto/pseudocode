/*
 * XREFs of PdcPoNetworkResiliency
 * Callers:
 *     <none>
 * Callees:
 *     KeCancelTimer2
 *     PopAcquirePolicyLock
 *     PopNetArmDsEvaluationTimer
 *     PopNetUpdateDsAccounting
 *     PopQueueWorkItem
 *     PopReleasePolicyLock
 */

__int64 __fastcall PdcPoNetworkResiliency(char a1)
{
  __int64 v2; // rcx

  PopAcquirePolicyLock();
  PopNetUpdateDsAccounting(a1);
  if ( a1 )
  {
    PopNetResiliencyEngaged = 1;
    PopNetArmDsEvaluationTimer(v2, (unsigned int)_InterlockedExchange(&PopNetGracePeriodState, 1));
  }
  else
  {
    PopNetResiliencyEngaged = 0;
    KeCancelTimer2((__int64)&PopNetEvaluationTimer, 0LL);
    _InterlockedExchange(&PopNetGracePeriodState, 0);
    PopQueueWorkItem((__int64)&unk_140C3A2E8, DelayedWorkQueue);
  }
  return PopReleasePolicyLock();
}
