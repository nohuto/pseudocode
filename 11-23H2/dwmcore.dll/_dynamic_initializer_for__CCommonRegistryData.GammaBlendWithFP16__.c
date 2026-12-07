/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::GammaBlendWithFP16__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::GammaBlendWithFP16__()
{
  bool result; // al

  result = details::CRegistryKeyLoader<bool>::Load((__int64)L"GammaBlendWithFP16", 1, 0);
  CCommonRegistryData::GammaBlendWithFP16 = result;
  return result;
}
