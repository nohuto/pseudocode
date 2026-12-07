/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::CpuClipAASinkEnableIntermediates__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::CpuClipAASinkEnableIntermediates__()
{
  bool result; // al

  result = details::CRegistryKeyLoader<bool>::Load((__int64)L"CpuClipAASinkEnableIntermediates", 1, 0);
  CCommonRegistryData::CpuClipAASinkEnableIntermediates = result;
  return result;
}
