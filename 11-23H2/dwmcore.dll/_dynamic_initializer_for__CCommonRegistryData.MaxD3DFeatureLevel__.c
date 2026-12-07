/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::MaxD3DFeatureLevel__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@K@details@@SAKPEBGKW4DwmRegistrySubkey@@@Z
 */

__int64 dynamic_initializer_for__CCommonRegistryData::MaxD3DFeatureLevel__()
{
  __int64 result; // rax

  result = details::CRegistryKeyLoader<unsigned long>::Load((__int64)L"MaxD3DFeatureLevel", 0, 0);
  CCommonRegistryData::MaxD3DFeatureLevel = result;
  return result;
}
