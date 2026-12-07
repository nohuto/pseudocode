/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::ConfigureInput__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::ConfigureInput__()
{
  bool result; // al

  result = details::CRegistryKeyLoader<bool>::Load((__int64)L"ConfigureInput", 1, 0);
  CCommonRegistryData::ConfigureInput = result;
  return result;
}
