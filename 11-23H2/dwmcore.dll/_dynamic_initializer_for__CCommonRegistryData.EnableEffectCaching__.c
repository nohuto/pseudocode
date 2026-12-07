/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::EnableEffectCaching__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::EnableEffectCaching__()
{
  bool result; // al

  result = details::CRegistryKeyLoader<bool>::Load((__int64)L"EnableEffectCaching", 1, 0);
  CCommonRegistryData::EnableEffectCaching = result;
  return result;
}
