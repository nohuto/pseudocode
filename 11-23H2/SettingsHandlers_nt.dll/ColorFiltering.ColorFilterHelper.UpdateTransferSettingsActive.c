/*
 * XREFs of ?UpdateTransferSettingsActive@ColorFilterHelper@ColorFiltering@@SAX_N@Z
 * Callers:
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ
 * Callees:
 *     <none>
 */

void __fastcall ColorFiltering::ColorFilterHelper::UpdateTransferSettingsActive(unsigned __int8 a1)
{
  int Data; // [rsp+60h] [rbp+8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  Data = a1;
  if ( a1 )
  {
    if ( RegCreateKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATConfig\\colorfiltering",
           0,
           0LL,
           1u,
           3u,
           0LL,
           &hKey,
           0LL) )
    {
      return;
    }
    RegSetValueExW(hKey, L"Active", 0, 4u, (const BYTE *)&Data, 4u);
  }
  else
  {
    if ( RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATConfig\\",
           0,
           0xF003Fu,
           &hKey) )
    {
      return;
    }
    RegDeleteTreeW(hKey, L"colorfiltering");
  }
  RegCloseKey(hKey);
}
