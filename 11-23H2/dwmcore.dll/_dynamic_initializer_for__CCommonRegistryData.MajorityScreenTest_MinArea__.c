/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::MajorityScreenTest_MinArea__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@K@details@@SAKPEBGKW4DwmRegistrySubkey@@@Z
 */

__int64 dynamic_initializer_for__CCommonRegistryData::MajorityScreenTest_MinArea__()
{
  __int64 result; // rax

  result = details::CRegistryKeyLoader<unsigned long>::Load((__int64)L"MajorityScreenTest_MinArea", 0x50u, 0);
  CCommonRegistryData::MajorityScreenTest_MinArea = result;
  return result;
}
