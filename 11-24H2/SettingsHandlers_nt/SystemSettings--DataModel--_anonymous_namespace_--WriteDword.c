/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::WriteDword @ 0x1800B1E80
 * Callers:
 *     SystemSettings::DataModel::_anonymous_namespace_::PersistCheckbox @ 0x1800B06F0 (SystemSettings--DataModel--_anonymous_namespace_--PersistCheckbox.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::ResolveCheckbox @ 0x1800B0E7C (SystemSettings--DataModel--_anonymous_namespace_--ResolveCheckbox.c)
 * Callees:
 *     SystemSettings::DataModel::_anonymous_namespace_::RegKeyCloser::_RegKeyCloser @ 0x1800ACDD8 (SystemSettings--DataModel--_anonymous_namespace_--RegKeyCloser--_RegKeyCloser.c)
 */

LSTATUS __fastcall SystemSettings::DataModel::_anonymous_namespace_::WriteDword(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        int a4)
{
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF
  int Data; // [rsp+78h] [rbp+20h] BYREF

  Data = a4;
  hKey = 0LL;
  if ( !RegCreateKeyExW(HKEY_LOCAL_MACHINE, a2, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL) )
    RegSetValueExW(hKey, L"State", 0, 4u, (const BYTE *)&Data, 4u);
  return SystemSettings::DataModel::_anonymous_namespace_::RegKeyCloser::_RegKeyCloser(&hKey);
}
