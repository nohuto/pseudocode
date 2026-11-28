/*
 * XREFs of SHCleanupUrlForDisplay @ 0x18063D394
 * Callers:
 *     ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z @ 0x1801C9A34 (-_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z.c)
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18042E478 (-_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x18048130C (-GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z.c)
 *     ?PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z @ 0x18063D1E0 (-PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z.c)
 *     ?PrepareURLForDisplayUTF8W@@YAJPEBGPEAGPEAKH@Z @ 0x18063D350 (-PrepareURLForDisplayUTF8W@@YAJPEBGPEAGPEAKH@Z.c)
 * Callees:
 *     GetUrlSchemeW @ 0x1800536B8 (GetUrlSchemeW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _alloca_probe @ 0x180168B50 (_alloca_probe.c)
 */

__int64 __fastcall SHCleanupUrlForDisplay(WCHAR *a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx
  int v5; // eax
  int v6; // eax
  PWSTR v7; // rax
  DWORD v8; // edx
  DWORD dwUrlLength[4]; // [rsp+20h] [rbp-E0h] BYREF
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [rsp+30h] [rbp-D0h] BYREF
  char v12; // [rsp+A0h] [rbp-60h] BYREF
  char v13; // [rsp+E0h] [rbp-20h] BYREF
  char v14; // [rsp+1E0h] [rbp+E0h] BYREF
  char v15; // [rsp+2E0h] [rbp+1E0h] BYREF
  char v16; // [rsp+4E0h] [rbp+3E0h] BYREF
  WCHAR szUrl[2088]; // [rsp+14E0h] [rbp+13E0h] BYREF

  v2 = a2;
  v4 = 0;
  v5 = GetUrlSchemeW(a1) - 1;
  if ( !v5 || (v6 = v5 - 1) == 0 || v6 == 9 )
  {
    memset_0(&UrlComponents, 0, sizeof(UrlComponents));
    UrlComponents.dwStructSize = 104;
    UrlComponents.lpszUserName = (LPWSTR)&v13;
    UrlComponents.dwSchemeLength = 32;
    UrlComponents.lpszPassword = (LPWSTR)&v14;
    UrlComponents.dwHostNameLength = 256;
    UrlComponents.lpszHostName = (LPWSTR)&v15;
    UrlComponents.dwUrlPathLength = 2048;
    UrlComponents.lpszScheme = (LPWSTR)&v12;
    UrlComponents.lpszUrlPath = (LPWSTR)&v16;
    UrlComponents.dwUserNameLength = 128;
    UrlComponents.dwPasswordLength = 128;
    if ( InternetCrackUrlW(a1, 0, 0, &UrlComponents) )
    {
      UrlComponents.dwUserNameLength = 0;
      UrlComponents.dwPasswordLength = 0;
      UrlComponents.lpszPassword = 0LL;
      UrlComponents.lpszUserName = 0LL;
      dwUrlLength[0] = 2084;
      v7 = StrPBrkW(UrlComponents.lpszHostName, &word_180794E50);
      v8 = 0;
      if ( v7 )
        v8 = 0x2000;
      if ( InternetCreateUrlW(&UrlComponents, v8, szUrl, dwUrlLength) && (unsigned int)v2 > dwUrlLength[0] )
      {
        StringCchCopyW((char *)a1, v2, (char *)szUrl);
        return 1;
      }
    }
  }
  return v4;
}
