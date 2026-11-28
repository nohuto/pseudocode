/*
 * XREFs of HasExtension @ 0x180077E48
 * Callers:
 *     SHGetFileInfoW @ 0x180077BFC (SHGetFileInfoW.c)
 *     ExtractAssociatedIconExW @ 0x1801E69C0 (ExtractAssociatedIconExW.c)
 *     GetExeType @ 0x1801E6E7C (GetExeType.c)
 *     App_IsLFNAware @ 0x1802BFCA8 (App_IsLFNAware.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall HasExtension(const WCHAR *a1)
{
  LPWSTR ExtensionW; // rax
  signed __int64 v2; // rdx
  __int64 v3; // r8
  WCHAR *v4; // rcx
  WCHAR v5; // ax
  WCHAR *v6; // rax
  WCHAR pszStr1[8]; // [rsp+20h] [rbp-28h] BYREF

  ExtensionW = PathFindExtensionW(a1);
  if ( !ExtensionW || *ExtensionW != 46 )
    return 0LL;
  v2 = (char *)ExtensionW - (char *)pszStr1;
  v3 = 5LL;
  v4 = pszStr1;
  do
  {
    if ( v3 == -2147483641 )
      break;
    v5 = *(WCHAR *)((char *)v4 + v2);
    if ( !v5 )
      break;
    *v4++ = v5;
    --v3;
  }
  while ( v3 );
  v6 = v4 - 1;
  if ( v3 )
    v6 = v4;
  *v6 = 0;
  if ( !StrCmpICW(pszStr1, L".com") )
    return 1836016430LL;
  if ( !StrCmpICW(pszStr1, L".bat") )
    return 1952539182LL;
  if ( !StrCmpICW(pszStr1, L".cmd") )
    return 1684890414LL;
  if ( !StrCmpICW(pszStr1, L".pif") )
    return 1718186030LL;
  if ( !StrCmpICW(pszStr1, L".lnk") )
    return 1802398766LL;
  if ( StrCmpICW(pszStr1, L".ico") )
  {
    if ( !StrCmpICW(pszStr1, L".exe") )
      return 1702389038LL;
    return 0LL;
  }
  return 1868785966LL;
}
