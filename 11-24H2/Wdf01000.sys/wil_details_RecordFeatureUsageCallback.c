/*
 * XREFs of wil_details_RecordFeatureUsageCallback
 * Callers:
 *     wil_details_RecordCachedUsage
 * Callees:
 *     <none>
 */

void __fastcall wil_details_RecordFeatureUsageCallback(
        __WIL_RTL_FEATURE_USAGE_DATA *reports,
        unsigned __int64 reportsCount)
{
  RtlRecordFeatureUsage((__int64)reports);
}
