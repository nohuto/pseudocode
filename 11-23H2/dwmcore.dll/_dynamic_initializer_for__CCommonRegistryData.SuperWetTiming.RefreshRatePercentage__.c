/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::SuperWetTiming::RefreshRatePercentage__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@K@details@@SAKPEBGKW4DwmRegistrySubkey@@@Z
 */

__int64 dynamic_initializer_for__CCommonRegistryData::SuperWetTiming::RefreshRatePercentage__()
{
  __int64 result; // rax

  result = details::CRegistryKeyLoader<unsigned long>::Load((__int64)L"RefreshRatePercentage", 0xAu, 2);
  CCommonRegistryData::SuperWetTiming::RefreshRatePercentage = result;
  return result;
}
