/*
 * XREFs of wil_RtlStagingConfig_RecordFeatureUsage @ 0x18012CBC0
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1800C9840 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 *     ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x1801011A0 (-WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall wil_RtlStagingConfig_RecordFeatureUsage(ULONG a1, USHORT a2, int a3)
{
  _RTL_FEATURE_USAGE_REPORT FeatureUsageReport; // [rsp+48h] [rbp+20h] BYREF

  FeatureUsageReport.ReportingOptions = 0;
  FeatureUsageReport.FeatureId = a1;
  FeatureUsageReport.ReportingKind = a2;
  if ( a3 )
    FeatureUsageReport.ReportingOptions |= 1u;
  return RtlNotifyFeatureUsage(&FeatureUsageReport);
}
