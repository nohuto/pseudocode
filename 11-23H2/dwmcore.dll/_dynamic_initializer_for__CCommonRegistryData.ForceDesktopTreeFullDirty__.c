/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::ForceDesktopTreeFullDirty__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::ForceDesktopTreeFullDirty__()
{
  bool result; // al

  result = details::CRegistryKeyLoader<bool>::Load((__int64)L"ForceDesktopTreeFullDirty", 0, 0);
  CCommonRegistryData::ForceDesktopTreeFullDirty = result;
  return result;
}
