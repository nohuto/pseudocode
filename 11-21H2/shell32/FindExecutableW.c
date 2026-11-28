/*
 * XREFs of FindExecutableW @ 0x1802BFF30
 * Callers:
 *     ExtractAssociatedIconExW @ 0x1801E69C0 (ExtractAssociatedIconExW.c)
 *     FindExecutableA @ 0x1802BFE50 (FindExecutableA.c)
 *     ?ConstructIconPath@@YAXPEAGPEBG1@Z @ 0x18053D0C8 (-ConstructIconPath@@YAXPEAGPEBG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?SHGetCurrentDirectory@@YAJPEAGK@Z @ 0x180274E14 (-SHGetCurrentDirectory@@YAJPEAGK@Z.c)
 *     PathResolve @ 0x180285D40 (PathResolve.c)
 */

HINSTANCE __stdcall FindExecutableW(LPCWSTR lpFile, LPCWSTR lpDirectory, LPWSTR lpResult)
{
  __int64 v6; // rsi
  const WCHAR *ExtensionW; // r15
  const WCHAR *v8; // rdi
  __int64 v9; // rcx
  DWORD pcchOut; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR dirs[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR szShortPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR PathName[264]; // [rsp+260h] [rbp+160h] BYREF

  *lpResult = 0;
  v6 = 2LL;
  memset_0(PathName, 0, 0x208uLL);
  if ( (int)SHGetCurrentDirectory(PathName) >= 0 )
  {
    if ( lpDirectory && *lpDirectory )
      SetCurrentDirectoryW(lpDirectory);
    else
      lpDirectory = PathName;
    memset_0(szShortPath, 0, 0x208uLL);
    if ( GetShortPathNameW(lpFile, szShortPath, 0x104u)
      || (int)StringCchCopyW((char *)szShortPath, 260LL, (char *)lpFile) >= 0 )
    {
      dirs[0] = lpDirectory;
      dirs[1] = 0LL;
      if ( PathResolve(szShortPath, dirs, 7u) )
      {
        pcchOut = 260;
        v6 = 42LL;
        ExtensionW = PathFindExtensionW(szShortPath);
        v8 = L".cmd";
        while ( lstrcmpiW(ExtensionW, v8) )
        {
          v9 = -1LL;
          do
            ++v9;
          while ( v8[v9] );
          v8 += v9 + 1;
          if ( !*v8 )
          {
            if ( AssocQueryStringW(0x400u, ASSOCSTR_EXECUTABLE, szShortPath, 0LL, szShortPath, &pcchOut) < 0 )
            {
              v6 = 31LL;
              goto LABEL_17;
            }
            break;
          }
        }
        StringCchCopyW((char *)lpResult, 260LL, (char *)szShortPath);
      }
    }
LABEL_17:
    if ( lpDirectory != PathName )
      SetCurrentDirectoryW(PathName);
  }
  return (HINSTANCE)v6;
}
