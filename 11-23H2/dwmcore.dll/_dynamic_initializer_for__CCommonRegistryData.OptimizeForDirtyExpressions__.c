/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::OptimizeForDirtyExpressions__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::OptimizeForDirtyExpressions__()
{
  bool result; // al

  result = details::CRegistryKeyLoader<bool>::Load((__int64)L"OptimizeForDirtyExpressions", 1, 0);
  CCommonRegistryData::OptimizeForDirtyExpressions = result;
  return result;
}
