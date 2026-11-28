/*
 * XREFs of ShowHideIconOnlyOnDesktop @ 0x1805FB70C
 * Callers:
 *     SHELL32_ShowHideIconOnlyOnDesktop @ 0x18038B020 (SHELL32_ShowHideIconOnlyOnDesktop.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

int __fastcall ShowHideIconOnlyOnDesktop(GUID *rguid2)
{
  int v1; // eax
  GUID *v2; // r9
  GUID *v3; // rcx
  int result; // eax
  wchar_t **v5; // rbx
  int pvData[4]; // [rsp+30h] [rbp-288h] BYREF
  WCHAR pszValue[40]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR pszSubKey[264]; // [rsp+90h] [rbp-228h] BYREF

  v1 = IsEqualGUID(&CLSID_ControlPanelCategory, rguid2);
  v3 = &CLSID_ControlPanelRecent;
  if ( !v1 )
    v3 = v2;
  result = SHStringFromGUIDW(v3, pszValue, 39LL);
  if ( result >= 0 )
  {
    v5 = off_180710440;
    do
    {
      if ( (__int64)v5 >= (__int64)off_180710450 )
        break;
      result = StringCchPrintfW(
                 pszSubKey,
                 260LL,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\%s",
                 *v5);
      if ( result >= 0 )
      {
        pvData[0] = 1;
        result = SHSetValueW(HKEY_CURRENT_USER, pszSubKey, pszValue, 4u, pvData, 4u);
        if ( result > 0 )
          result = (unsigned __int16)result | 0x80070000;
      }
      ++v5;
    }
    while ( result >= 0 );
  }
  return result;
}
