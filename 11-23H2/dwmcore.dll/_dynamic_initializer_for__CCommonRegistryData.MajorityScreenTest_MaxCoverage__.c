/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::MajorityScreenTest_MaxCoverage__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@K@details@@SAKPEBGKW4DwmRegistrySubkey@@@Z
 */

__int64 dynamic_initializer_for__CCommonRegistryData::MajorityScreenTest_MaxCoverage__()
{
  __int64 result; // rax

  result = details::CRegistryKeyLoader<unsigned long>::Load((__int64)L"MajorityScreenTest_MaxCoverage", 0xAu, 0);
  CCommonRegistryData::MajorityScreenTest_MaxCoverage = result;
  return result;
}
