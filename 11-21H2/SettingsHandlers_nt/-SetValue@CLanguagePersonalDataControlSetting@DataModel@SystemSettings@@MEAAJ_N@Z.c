/*
 * XREFs of ?SetValue@CLanguagePersonalDataControlSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800EDA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CLanguagePersonalDataControlSetting::SetValue(
        SystemSettings::DataModel::CLanguagePersonalDataControlSetting *this,
        unsigned __int8 a2)
{
  int v2; // edi
  int v3; // ebx
  int Data; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  v2 = a2;
  hKey = 0LL;
  v3 = RegCreateKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Input\\TIPC", 0, 0LL, 0, 0x20106u, 0LL, &hKey, 0LL);
  if ( !v3 )
  {
    Data = v2;
    v3 = RegSetValueExW(hKey, L"Enabled", 0, 4u, (const BYTE *)&Data, 4u);
  }
  if ( v3 > 0 )
    v3 = (unsigned __int16)v3 | 0x80070000;
  if ( hKey )
    RegCloseKey(hKey);
  return (unsigned int)v3;
}
