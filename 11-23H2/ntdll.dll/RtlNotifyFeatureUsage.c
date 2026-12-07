/*
 * XREFs of RtlNotifyFeatureUsage
 * Callers:
 *     RtlpFtSendUsageNotification
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callees:
 *     RtlpFcBufferManagerDereferenceBuffers
 *     RtlpFcReferenceFeatureConfigurationBuffers
 *     RtlpFcSendFeatureUsageNotifications
 */

NTSTATUS RtlNotifyFeatureUsage(PRTL_FEATURE_USAGE_REPORT FeatureUsageReport)
{
  NTSTATUS v2; // ebx
  int v3; // eax
  __int64 v4; // rdi
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  if ( byte_180187488 )
  {
    return STATUS_SHUTDOWN_IN_PROGRESS;
  }
  v3 = RtlpFcReferenceFeatureConfigurationBuffers((__int64)FeatureUsageReport, 1, &v7, &v6);
  v4 = v6;
  v2 = v3;
  if ( v3 >= 0 )
  {
    v2 = RtlpFcSendFeatureUsageNotifications(
           (__int64)FeatureUsageReport,
           *(unsigned int **)(v6 + 56),
           *(_QWORD *)(v6 + 64));
  }
  if ( v4 )
  {
    RtlpFcBufferManagerDereferenceBuffers(qword_180185E28, v4);
  }
  return v2;
}
