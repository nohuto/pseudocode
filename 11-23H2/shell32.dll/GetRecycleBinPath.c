/*
 * XREFs of ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z
 * Callers:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z
 * Callees:
 *     ?IsRecycleBinSecure@@YAHPEBG@Z
 *     __security_check_cookie
 *     SHGetUserSid
 */

__int64 __fastcall GetRecycleBinPath(WCHAR *pszPath, WCHAR *pszPathIn)
{
  int v4; // ebx
  void *v5; // rcx
  PCWSTR pszMore; // [rsp+20h] [rbp-18h] BYREF

  v4 = PathCchCombine(pszPathIn, 0x104uLL, pszPath, L"$RECYCLE.BIN");
  if ( v4 >= 0 )
  {
    if ( (unsigned int)IsRecycleBinSecure((char *)pszPath) )
    {
      v4 = SHGetUserSid(v5, (LPWSTR *)&pszMore);
      if ( v4 >= 0 )
      {
        v4 = PathCchCombine(pszPathIn, 0x104uLL, pszPathIn, pszMore);
        LocalFree((HLOCAL)pszMore);
      }
    }
  }
  return (unsigned int)v4;
}
