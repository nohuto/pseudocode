/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::CpuClipAASinkEnableDebugColors__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::CpuClipAASinkEnableDebugColors__()
{
  bool result; // al

  result = details::CRegistryKeyLoader<bool>::Load((__int64)L"CpuClipAASinkEnableDebugColors", 0, 0);
  CCommonRegistryData::CpuClipAASinkEnableDebugColors = result;
  return result;
}
