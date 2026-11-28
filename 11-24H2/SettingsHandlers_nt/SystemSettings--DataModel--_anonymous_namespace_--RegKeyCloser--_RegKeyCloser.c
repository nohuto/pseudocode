/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::RegKeyCloser::_RegKeyCloser @ 0x1800ACDD8
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteDword @ 0x1800B1E80 (SystemSettings--DataModel--_anonymous_namespace_--WriteDword.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::WriteLegacy @ 0x1800B1F14 (SystemSettings--DataModel--_anonymous_namespace_--WriteLegacy.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SystemSettings::DataModel::_anonymous_namespace_::RegKeyCloser::_RegKeyCloser(HKEY *a1)
{
  HKEY v1; // rcx
  LSTATUS result; // eax

  v1 = *a1;
  if ( v1 )
    return RegCloseKey(v1);
  return result;
}
