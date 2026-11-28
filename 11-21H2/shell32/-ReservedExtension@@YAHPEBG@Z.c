/*
 * XREFs of ?ReservedExtension@@YAHPEBG@Z @ 0x18025A680
 * Callers:
 *     CheckWinIniForAssocs @ 0x18025F270 (CheckWinIniForAssocs.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

_BOOL8 __fastcall ReservedExtension(char *a1)
{
  const WCHAR *ExtensionW; // rdi
  const WCHAR *v3; // rbx
  __int64 v4; // rcx
  WCHAR pszPath[8]; // [rsp+20h] [rbp-28h] BYREF

  if ( (int)StringCchCopyW((char *)pszPath, 5LL, a1) < 0 )
    return 0LL;
  PathRemoveBlanksW(pszPath);
  ExtensionW = PathFindExtensionW(pszPath);
  v3 = L".cmd";
  while ( lstrcmpiW(ExtensionW, v3) )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v3[v4] );
    v3 += v4 + 1;
    if ( !*v3 )
      return !StrCmpICW(pszPath, L".lnk");
  }
  return 1LL;
}
