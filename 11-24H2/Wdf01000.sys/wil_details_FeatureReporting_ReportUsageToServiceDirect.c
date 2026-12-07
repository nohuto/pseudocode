/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     wil_details_FeatureReporting_RecordUsageInCache
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(
        const wil_details_FeatureDescriptor *descriptor,
        wil_details_FeatureStateCache currentState,
        unsigned __int32 kind,
        unsigned __int64 a4)
{
  __int16 exchange64; // bx
  unsigned int v7; // edi
  unsigned int featureId; // eax
  _RTL_FEATURE_USAGE_REPORT FeatureUsageReport; // [rsp+30h] [rbp-68h] BYREF
  wil_details_RecordUsageResult v11; // [rsp+38h] [rbp-60h] BYREF
  wil_details_RecordUsageResult result; // [rsp+50h] [rbp-48h] BYREF

  exchange64 = currentState.exchange64;
  v7 = 0;
  result = *wil_details_FeatureReporting_RecordUsageInCache(
              &v11,
              descriptor->featureReportingCache,
              kind,
              currentState.payloadId);
  if ( g_wil_details_recordFeatureUsage )
  {
    g_wil_details_recordFeatureUsage(
      descriptor->featureId,
      (wil_details_ServiceReportingKind)kind,
      1u,
      descriptor->featureReportingCache,
      &result);
  }
  if ( (exchange64 & 0x400) != 0 && kind != 254 )
  {
    featureId = descriptor->featureId;
    FeatureUsageReport.ReportingOptions = 0;
    FeatureUsageReport.FeatureId = featureId;
    FeatureUsageReport.ReportingKind = kind;
    if ( (exchange64 & 0x800) != 0 )
    {
      FeatureUsageReport.ReportingOptions |= 1u;
    }
    RtlNotifyFeatureUsage(&FeatureUsageReport);
  }
  LOBYTE(v7) = result.ignoredUse == 0;
  return v7;
}
