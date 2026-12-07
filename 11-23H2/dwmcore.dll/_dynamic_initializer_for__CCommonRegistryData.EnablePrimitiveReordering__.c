/*
 * XREFs of _dynamic_initializer_for__CCommonRegistryData::EnablePrimitiveReordering__
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@?$CRegistryKeyLoader@_N@details@@SA_NPEBG_NW4DwmRegistrySubkey@@@Z
 */

bool dynamic_initializer_for__CCommonRegistryData::EnablePrimitiveReordering__()
{
  bool result; // al

  result = details::CRegistryKeyLoader<bool>::Load((__int64)L"EnablePrimitiveReordering", 1, 0);
  CCommonRegistryData::EnablePrimitiveReordering = result;
  return result;
}
