/*
 * XREFs of GetAcceptLanguagesW_0 @ 0x180075F5C
 * Callers:
 *     GetAcceptLanguagesA @ 0x180003EB0 (GetAcceptLanguagesA.c)
 *     GetAcceptLanguagesW @ 0x180075F50 (GetAcceptLanguagesW.c)
 * Callees:
 *     GetUserDefaultLocaleName @ 0x180020860 (GetUserDefaultLocaleName.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     RegOpenKeyExInternalA @ 0x18002C150 (RegOpenKeyExInternalA.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     RegDeleteValueA @ 0x18005EDE0 (RegDeleteValueA.c)
 *     OpenGlobalizationUserSettingsKey @ 0x1800760D0 (OpenGlobalizationUserSettingsKey.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

HRESULT __stdcall GetAcceptLanguagesW_0(LPWSTR pszLanguages, DWORD *pcchLanguages)
{
  int v4; // r14d
  int v5; // eax
  __int64 v6; // rcx
  HRESULT LastError; // ebx
  LSTATUS ValueW; // eax
  int UserDefaultLocaleName; // eax
  HANDLE Handle; // [rsp+40h] [rbp-20h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+50h] [rbp-10h] BYREF

  Handle = 0LL;
  v4 = 0;
  if ( !pcchLanguages )
    return -2147024809;
  if ( pszLanguages && *pcchLanguages )
    *pszLanguages = 0;
  v5 = OpenGlobalizationUserSettingsKey(0x20019u, 0LL, &Handle);
  v6 = (__int64)Handle;
  if ( v5 )
    v6 = -2147483647LL;
  Handle = (HANDLE)v6;
  LastError = RegOpenKeyExInternalA(
                (HKEY)v6,
                "Software\\Microsoft\\Internet Explorer\\International",
                0,
                1u,
                &hkey,
                0LL);
  if ( !LastError )
  {
    pcbData = 2 * *pcchLanguages;
    ValueW = RegGetValueW(hkey, 0LL, L"AcceptLanguage", 2u, 0LL, pszLanguages, &pcbData);
    LastError = ValueW;
    if ( ValueW )
    {
      if ( ValueW == 1630 )
      {
        RegDeleteValueA(hkey, "AcceptLanguage");
        LastError = 3;
      }
    }
    else
    {
      *pcchLanguages = (pcbData >> 1) - 1;
      if ( pszLanguages && !*pszLanguages )
        v4 = 1;
    }
    RegCloseKey(hkey);
  }
  if ( (unsigned int)(LastError - 2) <= 1 )
  {
    if ( pszLanguages )
    {
      UserDefaultLocaleName = GetUserDefaultLocaleName(pszLanguages, *pcchLanguages);
      if ( UserDefaultLocaleName )
      {
        LastError = 0;
        *pcchLanguages = UserDefaultLocaleName - 1;
      }
      else
      {
        *pcchLanguages = 0;
        LastError = GetLastError();
      }
    }
    else
    {
      *pcchLanguages = 85;
    }
  }
  if ( Handle != (HANDLE)-2147483647LL )
    NtClose(Handle);
  if ( v4 )
    return 1;
  if ( LastError > 0 )
    return (unsigned __int16)LastError | 0x80070000;
  return LastError;
}
