/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::Scene::EnableImageProcessing__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::Scene::EnableImageProcessing__()
{
  bool result; // al

  result = details::CRegistryKeyLoader<bool>::Load((__int64)L"EnableImageProcessing", 1, 1);
  CCommonRegistryData::Scene::EnableImageProcessing = result;
  return result;
}
