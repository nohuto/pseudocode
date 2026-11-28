/*
 * XREFs of HasExtension @ 0x180247994
 * Callers:
 *     ExtractAssociatedIconExW @ 0x180247340 (ExtractAssociatedIconExW.c)
 *     GetExeType @ 0x180247698 (GetExeType.c)
 *     App_IsLFNAware @ 0x180318F5C (App_IsLFNAware.c)
 * Callees:
 *     StringCchCopyW @ 0x1800087A8 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall HasExtension(const WCHAR *a1)
{
  LPWSTR ExtensionW; // rax
  wchar_t pszDest[8]; // [rsp+20h] [rbp-28h] BYREF

  ExtensionW = PathFindExtensionW(a1);
  if ( !ExtensionW || *ExtensionW != 46 )
    return 0LL;
  StringCchCopyW(pszDest, 5uLL, ExtensionW);
  if ( !StrCmpICW(pszDest, L".com") )
    return 1836016430LL;
  if ( !StrCmpICW(pszDest, L".bat") )
    return 1952539182LL;
  if ( !StrCmpICW(pszDest, L".cmd") )
    return 1684890414LL;
  if ( !StrCmpICW(pszDest, L".pif") )
    return 1718186030LL;
  if ( !StrCmpICW(pszDest, L".lnk") )
    return 1802398766LL;
  if ( StrCmpICW(pszDest, L".ico") )
    return StrCmpICW(pszDest, L".exe") == 0 ? 0x6578652E : 0;
  return 1868785966LL;
}
