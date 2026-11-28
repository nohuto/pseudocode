/*
 * XREFs of SHCleanupUrlForDisplay @ 0x18058E664
 * Callers:
 *     ?_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803AC738 (-_GenerateUrl@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x1803FBC7C (-GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z.c)
 *     ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z @ 0x1804267CC (-_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z.c)
 *     ?PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z @ 0x18058E4B0 (-PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z.c)
 *     ?PrepareURLForDisplayUTF8W@@YAJPEBGPEAGPEAKH@Z @ 0x18058E620 (-PrepareURLForDisplayUTF8W@@YAJPEBGPEAGPEAKH@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetUrlSchemeW @ 0x1800EC6A0 (GetUrlSchemeW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _alloca_probe @ 0x180134690 (_alloca_probe.c)
 */

__int64 __fastcall SHCleanupUrlForDisplay(WCHAR *a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v4; // ebx
  unsigned int UrlSchemeW; // eax
  PWSTR v6; // rax
  DWORD v7; // edx
  DWORD dwUrlLength[4]; // [rsp+20h] [rbp-E0h] BYREF
  struct $2B4FDC4BF487E67F052937EE78FAE255 UrlComponents; // [rsp+30h] [rbp-D0h] BYREF
  char v11; // [rsp+A0h] [rbp-60h] BYREF
  char v12; // [rsp+E0h] [rbp-20h] BYREF
  char v13; // [rsp+1E0h] [rbp+E0h] BYREF
  char v14; // [rsp+2E0h] [rbp+1E0h] BYREF
  char v15; // [rsp+4E0h] [rbp+3E0h] BYREF
  WCHAR szUrl[2088]; // [rsp+14E0h] [rbp+13E0h] BYREF

  v2 = a2;
  v4 = 0;
  UrlSchemeW = GetUrlSchemeW(a1);
  if ( UrlSchemeW && (UrlSchemeW <= 2 || UrlSchemeW == 11) )
  {
    memset_0(&UrlComponents, 0, sizeof(UrlComponents));
    UrlComponents.dwStructSize = 104;
    UrlComponents.lpszUserName = (LPWSTR)&v12;
    UrlComponents.dwSchemeLength = 32;
    UrlComponents.lpszPassword = (LPWSTR)&v13;
    UrlComponents.dwHostNameLength = 256;
    UrlComponents.lpszHostName = (LPWSTR)&v14;
    UrlComponents.dwUrlPathLength = 2048;
    UrlComponents.lpszScheme = (LPWSTR)&v11;
    UrlComponents.lpszUrlPath = (LPWSTR)&v15;
    UrlComponents.dwUserNameLength = 128;
    UrlComponents.dwPasswordLength = 128;
    if ( InternetCrackUrlW(a1, 0, 0, &UrlComponents) )
    {
      UrlComponents.dwUserNameLength = 0;
      UrlComponents.dwPasswordLength = 0;
      UrlComponents.lpszPassword = 0LL;
      UrlComponents.lpszUserName = 0LL;
      dwUrlLength[0] = 2084;
      v6 = StrPBrkW(UrlComponents.lpszHostName, &word_1806CF610);
      v7 = 0;
      if ( v6 )
        v7 = 0x2000;
      if ( InternetCreateUrlW(&UrlComponents, v7, szUrl, dwUrlLength) && (unsigned int)v2 > dwUrlLength[0] )
      {
        StringCchCopyW((char *)a1, v2, (char *)szUrl);
        return 1;
      }
    }
  }
  return v4;
}
