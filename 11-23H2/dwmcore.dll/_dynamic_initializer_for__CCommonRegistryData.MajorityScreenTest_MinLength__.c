/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::MajorityScreenTest_MinLength__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@K@details@@SAKPEBGKW4DwmRegistrySubkey@@@Z
 */

__int64 dynamic_initializer_for__CCommonRegistryData::MajorityScreenTest_MinLength__()
{
  __int64 result; // rax

  result = details::CRegistryKeyLoader<unsigned long>::Load((__int64)L"MajorityScreenTest_MinLength", 0x50u, 0);
  CCommonRegistryData::MajorityScreenTest_MinLength = result;
  return result;
}
