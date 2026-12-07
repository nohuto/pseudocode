/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::EnableFrontBufferRenderChecks__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::EnableFrontBufferRenderChecks__()
{
  bool result; // al

  result = details::CRegistryKeyLoader<bool>::Load((__int64)L"EnableFrontBufferRenderChecks", 1, 0);
  CCommonRegistryData::EnableFrontBufferRenderChecks = result;
  return result;
}
