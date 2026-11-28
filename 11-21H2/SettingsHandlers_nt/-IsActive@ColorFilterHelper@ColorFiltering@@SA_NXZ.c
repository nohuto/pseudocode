/*
 * XREFs of ?IsActive@ColorFilterHelper@ColorFiltering@@SA_NXZ @ 0x1801FD888
 * Callers:
 *     ?UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ @ 0x1801FE7B8 (-UpdateActiveFilter@ColorFilterHelper@ColorFiltering@@SAXXZ.c)
 *     ?UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z @ 0x1801FEC1C (-UpdateTransferSettingsFilterType@ColorFilterHelper@ColorFiltering@@SAXI@Z.c)
 * Callees:
 *     ?UpdateTransferSettingsActive@ColorFilterHelper@ColorFiltering@@SAX_N@Z @ 0x1801FEB3C (-UpdateTransferSettingsActive@ColorFilterHelper@ColorFiltering@@SAX_N@Z.c)
 */

char ColorFiltering::ColorFilterHelper::IsActive(void)
{
  HKEY v0; // rbx
  HKEY v1; // rdi
  HKEY phkResult; // [rsp+30h] [rbp-10h] BYREF
  int Data; // [rsp+60h] [rbp+20h] BYREF
  DWORD cbData; // [rsp+68h] [rbp+28h] BYREF
  DWORD Type; // [rsp+70h] [rbp+30h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+38h] BYREF

  Data = 0;
  v0 = 0LL;
  hKey = 0LL;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\ATConfig\\colorfiltering",
          0,
          1u,
          &hKey) )
  {
    v0 = hKey;
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"Active", 0LL, &Type, (LPBYTE)&Data, &cbData) && Type == 4 && Data )
    {
LABEL_11:
      if ( v0 )
        RegCloseKey(v0);
      return 1;
    }
  }
  phkResult = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\ColorFiltering", 0, 1u, &phkResult) )
  {
    v1 = phkResult;
    cbData = 4;
    if ( !RegQueryValueExW(phkResult, L"Active", 0LL, &Type, (LPBYTE)&Data, &cbData) && Type == 4 )
    {
      ColorFiltering::ColorFilterHelper::UpdateTransferSettingsActive(Data != 0);
      if ( Data )
      {
        if ( v1 )
          RegCloseKey(v1);
        goto LABEL_11;
      }
    }
    if ( v1 )
      RegCloseKey(v1);
  }
  if ( v0 )
    RegCloseKey(v0);
  return 0;
}
