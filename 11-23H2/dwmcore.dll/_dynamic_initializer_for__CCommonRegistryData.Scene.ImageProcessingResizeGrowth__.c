/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::Scene::ImageProcessingResizeGrowth__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@K@details@@SAKPEBGKW4DwmRegistrySubkey@@@Z
 */

__int64 dynamic_initializer_for__CCommonRegistryData::Scene::ImageProcessingResizeGrowth__()
{
  __int64 result; // rax

  result = details::CRegistryKeyLoader<unsigned long>::Load((__int64)L"ImageProcessingResizeGrowth", 0xC8u, 1);
  CCommonRegistryData::Scene::ImageProcessingResizeGrowth = result;
  return result;
}
