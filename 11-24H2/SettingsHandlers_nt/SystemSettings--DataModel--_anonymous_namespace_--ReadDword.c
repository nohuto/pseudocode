/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::ReadDword @ 0x1800B09A0
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::ReadLegacy @ 0x1800B09FC (SystemSettings--DataModel--_anonymous_namespace_--ReadLegacy.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox @ 0x1800B0E7C (SystemSettings--DataModel--_anonymous_namespace_--ResolveCheckbox.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::_anonymous_namespace_::ReadDword(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        _DWORD *a4)
{
  DWORD v5[6]; // [rsp+40h] [rbp-18h] BYREF
  DWORD v6; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0;
  v6 = 0;
  v5[0] = 4;
  return !RegGetValueW(a1, a2, a3, 0x10u, &v6, a4, v5) && v6 == 4;
}
