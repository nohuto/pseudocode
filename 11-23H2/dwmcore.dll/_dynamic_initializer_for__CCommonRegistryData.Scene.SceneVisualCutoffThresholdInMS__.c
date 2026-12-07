/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::Scene::SceneVisualCutoffThresholdInMS__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@K@details@@SAKPEBGKW4DwmRegistrySubkey@@@Z
 */

__int64 dynamic_initializer_for__CCommonRegistryData::Scene::SceneVisualCutoffThresholdInMS__()
{
  __int64 result; // rax

  result = details::CRegistryKeyLoader<unsigned long>::Load((__int64)L"SceneVisualCutoffThresholdInMS", 0x3E8u, 1);
  CCommonRegistryData::Scene::SceneVisualCutoffThresholdInMS = result;
  return result;
}
