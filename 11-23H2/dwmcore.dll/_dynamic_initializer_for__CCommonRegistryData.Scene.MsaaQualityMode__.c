/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::Scene::MsaaQualityMode__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@K@details@@SAKPEBGKW4DwmRegistrySubkey@@@Z
 */

__int64 dynamic_initializer_for__CCommonRegistryData::Scene::MsaaQualityMode__()
{
  __int64 result; // rax

  result = details::CRegistryKeyLoader<unsigned long>::Load((__int64)L"MsaaQualityMode", 2u, 1);
  CCommonRegistryData::Scene::MsaaQualityMode = result;
  return result;
}
