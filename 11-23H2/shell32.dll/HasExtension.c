/*
 * XREFs of HasExtension
 * Callers:
 *     App_IsLFNAware
 *     ExtractAssociatedIconExW
 *     GetExeType
 * Callees:
 *     __security_check_cookie
 *     StringCchCopyW
 */

__int64 __fastcall HasExtension(const WCHAR *a1)
{
  LPWSTR ExtensionW; // rax
  wchar_t pszDest[8]; // [rsp+20h] [rbp-28h] BYREF

  ExtensionW = PathFindExtensionW(a1);
  if ( !ExtensionW || *ExtensionW != 46 )
  {
    return 0LL;
  }
  StringCchCopyW(pszDest, 5uLL, ExtensionW);
  if ( !StrCmpICW(pszDest, L".com") )
  {
    return 1836016430LL;
  }
  if ( !StrCmpICW(pszDest, L".bat") )
  {
    return 1952539182LL;
  }
  if ( !StrCmpICW(pszDest, L".cmd") )
  {
    return 1684890414LL;
  }
  if ( !StrCmpICW(pszDest, L".pif") )
  {
    return 1718186030LL;
  }
  if ( !StrCmpICW(pszDest, L".lnk") )
  {
    return 1802398766LL;
  }
  if ( StrCmpICW(pszDest, L".ico") )
  {
    return StrCmpICW(pszDest, L".exe") == 0 ? 0x6578652E : 0;
  }
  return 1868785966LL;
}
