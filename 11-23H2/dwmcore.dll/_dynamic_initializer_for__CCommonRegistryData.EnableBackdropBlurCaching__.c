/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::EnableBackdropBlurCaching__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::EnableBackdropBlurCaching__()
{
  bool result; // al

  result = details::CRegistryKeyLoader<bool>::Load((__int64)L"EnableBackdropBlurCaching", 1, 0);
  CCommonRegistryData::EnableBackdropBlurCaching = result;
  return result;
}
