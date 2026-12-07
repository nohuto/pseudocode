/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::TelemetryFramesSequenceMaximumPeriodMilliseconds__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@K@details@@SAKPEBGKW4DwmRegistrySubkey@@@Z
 */

__int64 dynamic_initializer_for__CCommonRegistryData::TelemetryFramesSequenceMaximumPeriodMilliseconds__()
{
  __int64 result; // rax

  result = details::CRegistryKeyLoader<unsigned long>::Load(
             (__int64)L"TelemetryFramesSequenceMaximumPeriodMilliseconds",
             0x3E8u,
             0);
  CCommonRegistryData::TelemetryFramesSequenceMaximumPeriodMilliseconds = result;
  return result;
}
