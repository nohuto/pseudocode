/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::Scene::EnableShadow__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::Scene::EnableShadow__()
{
  bool result; // al

  result = details::CRegistryKeyLoader<bool>::Load((__int64)L"EnableShadow", 0, 1);
  CCommonRegistryData::Scene::EnableShadow = result;
  return result;
}
