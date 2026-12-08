/*
 * XREFs of PopNetArmDsEvaluationTimer
 * Callers:
 *     PdcPoNetworkResiliency
 * Callees:
 *     KeSetTimer2
 */

__int64 PopNetArmDsEvaluationTimer(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // r9

  v2 = 0LL;
  v3 = 10000000LL * (unsigned int)PopStandbyConnectivityGracePeriod;
  if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart < (unsigned __int64)(qword_140CF7CC8 + v3) )
  {
    v2 = v3 + qword_140CF7CC8 - *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  return KeSetTimer2((__int64)&PopNetEvaluationTimer, -v2, 0LL, 0LL);
}
