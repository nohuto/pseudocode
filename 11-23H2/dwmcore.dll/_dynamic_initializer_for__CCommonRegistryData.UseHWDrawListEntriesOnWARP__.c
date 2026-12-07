/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::UseHWDrawListEntriesOnWARP__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::UseHWDrawListEntriesOnWARP__()
{
  bool result; // al

  result = details::CRegistryKeyLoader<bool>::Load((__int64)L"UseHWDrawListEntriesOnWARP", 0, 0);
  CCommonRegistryData::UseHWDrawListEntriesOnWARP = result;
  return result;
}
