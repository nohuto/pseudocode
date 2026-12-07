/*
 * XREFs of Feature_PenTapped_ReportUsage
 * Callers:
 *     ?_Report@PalmTelemetry@@AEAAXK@Z
 * Callees:
 *     wil_details_FeatureReporting_ReportUsageToService
 */

__int64 (__fastcall *Feature_PenTapped_ReportUsage())(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  return wil_details_FeatureReporting_ReportUsageToService((__int64)&Feature_PenTapped__private_descriptor, 1LL, 2);
}
