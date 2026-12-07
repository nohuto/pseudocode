/*
 * XREFs of PopNetArmDsEvaluationTimer
 * Callers:
 *     PdcPoNetworkResiliency
 * Callees:
 *     KeSetTimer2
 */

__int64 PopNetArmDsEvaluationTimer()
{
  __int64 v0; // rdx
  __int64 v1; // r9

  v0 = 0LL;
  v1 = 10000000LL * (unsigned int)PopStandbyConnectivityGracePeriod;
  if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart < (unsigned __int64)(qword_140CF7CC8 + v1) )
  {
    v0 = v1 + qword_140CF7CC8 - *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  return KeSetTimer2((__int64)&PopNetEvaluationTimer, -v0, 0LL, 0LL);
}
