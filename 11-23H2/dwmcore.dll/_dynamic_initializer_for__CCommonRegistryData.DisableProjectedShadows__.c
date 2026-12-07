/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::DisableProjectedShadows__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::DisableProjectedShadows__()
{
  bool result; // al

  result = details::CRegistryKeyLoader<bool>::Load((__int64)L"DisableProjectedShadows", 0, 0);
  CCommonRegistryData::DisableProjectedShadows = result;
  return result;
}
