/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::LogExpressionPerfStats__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::LogExpressionPerfStats__()
{
  bool result; // al

  result = details::CRegistryKeyLoader<bool>::Load((__int64)L"LogExpressionPerfStats", 0, 0);
  CCommonRegistryData::LogExpressionPerfStats = result;
  return result;
}
