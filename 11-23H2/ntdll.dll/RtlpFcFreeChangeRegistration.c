/*
 * XREFs of RtlpFcFreeChangeRegistration
 * Callers:
 *     RtlUnregisterFeatureConfigurationChangeNotification
 * Callees:
 *     RtlFreeHeap
 *     TpReleaseWork
 *     TpWaitForWork
 */

LOGICAL __fastcall RtlpFcFreeChangeRegistration(PTP_WORK *a1)
{
  _TP_WORK *v2; // rcx

  v2 = a1[5];
  if ( v2 )
  {
    TpWaitForWork(v2, 1u);
    TpReleaseWork(a1[5]);
  }
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
