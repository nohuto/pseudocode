/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::Scene::EnableBloom__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::Scene::EnableBloom__()
{
  bool result; // al

  result = details::CRegistryKeyLoader<bool>::Load((__int64)L"EnableBloom", 0, 1);
  CCommonRegistryData::Scene::EnableBloom = result;
  return result;
}
