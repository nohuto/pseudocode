/*
 * XREFs of ?s_GetProfilePath@@YAJPEAG@Z @ 0x1800C3D3C
 * Callers:
 *     ?s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z @ 0x1800C3C38 (-s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall s_GetProfilePath(LPWSTR pszDest)
{
  int Error; // ebx
  int v3; // eax
  PWSTR ppszPath; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  Error = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0x8000u, 0LL, &ppszPath);
  if ( Error >= 0 )
  {
    Error = StringCchCopyW((char *)pszPath, 260LL, (char *)ppszPath);
    if ( Error >= 0 )
    {
      if ( !PathAddBackslashW(pszPath) || !PathCombineW(pszPath, ppszPath, L"Microsoft\\Windows\\Themes\\") )
        goto LABEL_13;
      v3 = SHCreateDirectoryExW(0LL, pszPath, 0LL);
      if ( v3 && v3 != 183 )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
          goto LABEL_9;
      }
      else
      {
        Error = 0;
      }
      if ( !PathCombineW(pszDest, pszPath, L"slideshow.ini") )
LABEL_13:
        Error = -2147024774;
    }
LABEL_9:
    CoTaskMemFree(ppszPath);
  }
  return (unsigned int)Error;
}
