/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::InkGPUAccelOverrideVendorWhitelist__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::InkGPUAccelOverrideVendorWhitelist__()
{
  bool result; // al

  result = details::CRegistryKeyLoader<bool>::Load((__int64)L"InkGPUAccelOverrideVendorWhitelist", 0, 0);
  CCommonRegistryData::InkGPUAccelOverrideVendorWhitelist = result;
  return result;
}
