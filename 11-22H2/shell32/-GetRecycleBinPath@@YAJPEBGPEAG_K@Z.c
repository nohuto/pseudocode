/*
 * XREFs of ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x1800B23A8
 * Callers:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x1800B1E94 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z @ 0x1800B1FD0 (-Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z.c)
 * Callees:
 *     SHGetUserSid @ 0x1800B2464 (SHGetUserSid.c)
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x1800B264C (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall GetRecycleBinPath(LPCWSTR pszPath, WCHAR *pszPathIn)
{
  HRESULT v4; // ebx
  __int64 v5; // rcx
  PCWSTR pszMore; // [rsp+20h] [rbp-18h] BYREF

  v4 = PathCchCombine(pszPathIn, 0x104uLL, pszPath, L"$RECYCLE.BIN");
  if ( v4 >= 0 )
  {
    if ( (unsigned int)IsRecycleBinSecure(pszPath) )
    {
      v4 = SHGetUserSid(v5, &pszMore);
      if ( v4 >= 0 )
      {
        v4 = PathCchCombine(pszPathIn, 0x104uLL, pszPathIn, pszMore);
        LocalFree((HLOCAL)pszMore);
      }
    }
  }
  return (unsigned int)v4;
}
