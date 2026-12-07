/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::SuperWetEnabled__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::SuperWetEnabled__()
{
  bool result; // al

  result = details::CRegistryKeyLoader<bool>::Load((__int64)L"SuperWetEnabled", 1, 0);
  CCommonRegistryData::SuperWetEnabled = result;
  return result;
}
