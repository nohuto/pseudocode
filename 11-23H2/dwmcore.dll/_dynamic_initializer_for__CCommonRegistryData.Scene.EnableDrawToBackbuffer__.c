/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::Scene::EnableDrawToBackbuffer__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::Scene::EnableDrawToBackbuffer__()
{
  bool result; // al

  result = details::CRegistryKeyLoader<bool>::Load((__int64)L"EnableDrawToBackbuffer", 1, 1);
  CCommonRegistryData::Scene::EnableDrawToBackbuffer = result;
  return result;
}
