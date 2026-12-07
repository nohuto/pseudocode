/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::UniformSpaceDpiMode__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::UniformSpaceDpiMode__()
{
  bool result; // al

  result = details::CRegistryKeyLoader<bool>::Load((__int64)L"UniformSpaceDpiMode", 1, 0);
  CCommonRegistryData::UniformSpaceDpiMode = result;
  return result;
}
