/*
 * XREFs of SHGetUnreadMailCountW @ 0x1802A5990
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?ReadSingleUnreadMailCount@@YAJPEAUHKEY__@@PEAKPEAU_FILETIME@@PEAGH@Z @ 0x18029C18C (-ReadSingleUnreadMailCount@@YAJPEAUHKEY__@@PEAKPEAU_FILETIME@@PEAGH@Z.c)
 */

HRESULT __stdcall SHGetUnreadMailCountW(
        HKEY hKeyUser,
        LPCWSTR pszMailAddress,
        DWORD *pdwCount,
        FILETIME *pFileTime,
        LPWSTR pszShellExecuteCommand,
        int cchShellExecuteCommand)
{
  __int64 v8; // rdi
  HRESULT SingleUnreadMailCount; // ebx
  DWORD v10; // edx
  HRESULT v11; // edi
  bool v13; // cc
  unsigned int v14; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B0h] BYREF
  DWORD cchName; // [rsp+58h] [rbp-A8h] BYREF
  FILETIME FileTime1; // [rsp+60h] [rbp-A0h] BYREF
  _FILETIME ftLastWriteTime; // [rsp+68h] [rbp-98h] BYREF
  WCHAR Name[512]; // [rsp+70h] [rbp-90h] BYREF

  v8 = (__int64)hKeyUser;
  if ( !pszMailAddress )
  {
    if ( !pdwCount || pszShellExecuteCommand || cchShellExecuteCommand )
      return -2147024809;
    *pdwCount = 0;
    if ( !hKeyUser )
      v8 = -2147483647LL;
    SingleUnreadMailCount = RegOpenKeyExW(
                              (HKEY)v8,
                              L"Software\\Microsoft\\Windows\\CurrentVersion\\UnreadMail",
                              0,
                              8u,
                              &hKey);
    if ( !SingleUnreadMailCount )
    {
      do
      {
        v10 = SingleUnreadMailCount++;
        cchName = 512;
        v11 = RegEnumKeyExW(hKey, v10, Name, &cchName, 0LL, 0LL, 0LL, &ftLastWriteTime);
        if ( !v11 )
        {
          v11 = RegOpenKeyExW(hKey, Name, 0, 1u, &hkey);
          if ( !v11 )
          {
            v11 = ReadSingleUnreadMailCount(hkey, &v14, &FileTime1, 0LL, 0);
            if ( !v11 && (!pFileTime || CompareFileTime(&FileTime1, pFileTime) >= 0) )
              *pdwCount += v14;
            RegCloseKey(hkey);
          }
        }
      }
      while ( !v11 );
      RegCloseKey(hKey);
      SingleUnreadMailCount = 0;
      if ( v11 != 259 )
        SingleUnreadMailCount = v11;
LABEL_25:
      v13 = SingleUnreadMailCount <= 0;
      if ( !SingleUnreadMailCount )
        return SingleUnreadMailCount;
LABEL_28:
      if ( !v13 )
        return (unsigned __int16)SingleUnreadMailCount | 0x80070000;
      return SingleUnreadMailCount;
    }
    goto LABEL_27;
  }
  SingleUnreadMailCount = StringCchPrintfW(
                            Name,
                            512LL,
                            L"%s\\%s",
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\UnreadMail",
                            pszMailAddress);
  if ( SingleUnreadMailCount >= 0 )
  {
    if ( !v8 )
      v8 = -2147483647LL;
    SingleUnreadMailCount = RegOpenKeyExW((HKEY)v8, Name, 0, 1u, &hKey);
    if ( !SingleUnreadMailCount )
    {
      SingleUnreadMailCount = ReadSingleUnreadMailCount(
                                hKey,
                                pdwCount,
                                pFileTime,
                                (char *)pszShellExecuteCommand,
                                cchShellExecuteCommand);
      RegCloseKey(hKey);
      goto LABEL_25;
    }
LABEL_27:
    v13 = SingleUnreadMailCount <= 0;
    goto LABEL_28;
  }
  return SingleUnreadMailCount;
}
