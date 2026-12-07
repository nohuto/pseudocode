/*
 * XREFs of ?GetCacheLocationForImage@@YAJPEBGPEAG_K@Z
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AEAAJPEAUIPropertyStore@@PEBG@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetCacheLocationForImage(WCHAR *a1, unsigned __int16 *a2)
{
  int Error; // ebx
  WCHAR *v4; // rdi
  WCHAR v5; // ax
  DWORD pcchUnescaped; // [rsp+30h] [rbp-D0h] BYREF
  LPCWSTR lpszUrlName[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszUnescaped[264]; // [rsp+50h] [rbp-B0h] BYREF

  pcchUnescaped = 260;
  Error = UrlUnescapeW(a1, pszUnescaped, &pcchUnescaped, 0);
  if ( Error >= 0 && (v4 = pszUnescaped, (v5 = pszUnescaped[0]) != 0) )
  {
    do
    {
      if ( !(unsigned int)PathIsValidCharW(v5, 504LL) )
      {
        *v4 = 95;
      }
      v5 = *++v4;
    }
    while ( *v4 );
  }
  else if ( Error < 0 )
  {
    return (unsigned int)Error;
  }
  memset(lpszUrlName, 0, sizeof(lpszUrlName));
  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)lpszUrlName,
            L"%s%s%s",
            L"temp:",
            pszUnescaped,
            L"\\thumb");
  if ( Error >= 0 )
  {
    if ( CreateUrlCacheEntryW(lpszUrlName[0], 0, L"png", a2, 0) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpszUrlName);
  return (unsigned int)Error;
}
