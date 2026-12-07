/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::TelemetryFramesReportPeriodMilliseconds__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@K@details@@SAKPEBGKW4DwmRegistrySubkey@@@Z
 */

__int64 dynamic_initializer_for__CCommonRegistryData::TelemetryFramesReportPeriodMilliseconds__()
{
  __int64 result; // rax

  result = details::CRegistryKeyLoader<unsigned long>::Load(
             (__int64)L"TelemetryFramesReportPeriodMilliseconds",
             0x493E0u,
             0);
  CCommonRegistryData::TelemetryFramesReportPeriodMilliseconds = result;
  return result;
}
