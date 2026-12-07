/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::Scene::ImageProcessing8bit__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::Scene::ImageProcessing8bit__()
{
  bool result; // al

  result = details::CRegistryKeyLoader<bool>::Load((__int64)L"ImageProcessing8bit", 0, 1);
  CCommonRegistryData::Scene::ImageProcessing8bit = result;
  return result;
}
