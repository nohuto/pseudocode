/*
 * XREFs of RtlpFcStartSubscriptionManager
 * Callers:
 *     RtlpFcEnsureSubscriptionManagerStarted
 * Callees:
 *     __security_check_cookie
 *     RtlpSubscribeWnfStateChangeNotificationInternal
 *     RtlQueryWnfStateData
 */

NTSTATUS RtlpFcStartSubscriptionManager()
{
  NTSTATUS result; // eax
  ULONG ChangeStamp; // [rsp+50h] [rbp-28h] BYREF
  _WNF_TYPE_ID TypeId; // [rsp+58h] [rbp-20h] BYREF

  TypeId = (_WNF_TYPE_ID)RtlpFcWnfTypeId;
  result = RtlQueryWnfStateData(
             &ChangeStamp,
             WNF_CMFC_FEATURE_CONFIGURATION_CHANGED,
             (PWNF_USER_CALLBACK)RtlpFcNoopCallback,
             0LL,
             &TypeId);
  if ( result >= 0 )
  {
    return RtlpSubscribeWnfStateChangeNotificationInternal(
             &qword_180185EE8,
             *(_QWORD *)&WNF_CMFC_FEATURE_CONFIGURATION_CHANGED,
             ChangeStamp,
             (__int64)RtlpFcWnfCallback,
             (__int64)&RtlpFcProcessManager,
             0LL,
             0,
             4,
             17);
  }
  return result;
}
