/*
 * XREFs of GetInstallLanguage @ 0x1805A96BC
 * Callers:
 *     LoadMUILibraryW @ 0x1805A9E00 (LoadMUILibraryW.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _wcsnicmp @ 0x18010A9C0 (_wcsnicmp.c)
 */

__int64 GetInstallLanguage()
{
  LSTATUS v0; // ebx
  int v1; // ebx
  const wchar_t **i; // rdi
  DWORD cbData; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-20h] BYREF
  wchar_t Data; // [rsp+40h] [rbp-18h] BYREF

  if ( !word_18075C4A0 )
  {
    cbData = 6;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Active Setup\\Installed Components\\{89820200-ECBD-11CF-8B85-00AA005B4383}",
            0,
            1u,
            &hKey) )
    {
      v0 = RegQueryValueExW(hKey, L"Locale", 0LL, 0LL, (LPBYTE)&Data, &cbData);
      RegCloseKey(hKey);
      if ( !v0 )
      {
        v1 = 0;
        for ( i = (const wchar_t **)&off_18065CF80; wcsnicmp(&Data, *i, 3uLL); i += 2 )
        {
          if ( (unsigned int)++v1 >= 0x1C )
            return (unsigned __int16)word_18075C4A0;
        }
        word_18075C4A0 = *((_WORD *)&off_18065CF80 + 8 * v1 + 4);
      }
    }
  }
  return (unsigned __int16)word_18075C4A0;
}
