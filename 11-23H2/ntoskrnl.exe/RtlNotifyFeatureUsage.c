/*
 * XREFs of RtlNotifyFeatureUsage
 * Callers:
 *     <none>
 * Callees:
 *     CmFcManagerNotifyFeatureUsage
 */

NTSTATUS RtlNotifyFeatureUsage(PRTL_FEATURE_USAGE_REPORT FeatureUsageReport)
{
  return CmFcManagerNotifyFeatureUsage((__int64)FeatureUsageReport, FeatureUsageReport);
}
