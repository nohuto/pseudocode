/*
 * XREFs of ?ReservedExtension@@YAHPEBG@Z @ 0x18029C6CC
 * Callers:
 *     CheckWinIniForAssocs @ 0x1802A1820 (CheckWinIniForAssocs.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall ReservedExtension(char *a1)
{
  unsigned int v1; // ebx
  const WCHAR *ExtensionW; // rsi
  const WCHAR *v4; // rdi
  __int64 v5; // rcx
  WCHAR pszPath[8]; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  if ( (int)StringCchCopyW((char *)pszPath, 5LL, a1) < 0 )
    return 0LL;
  PathRemoveBlanksW(pszPath);
  ExtensionW = PathFindExtensionW(pszPath);
  v4 = L".cmd";
  while ( lstrcmpiW(ExtensionW, v4) )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v4[v5] );
    v4 += v5 + 1;
    if ( !*v4 )
    {
      LOBYTE(v1) = StrCmpICW(pszPath, L".lnk") == 0;
      return v1;
    }
  }
  return 1LL;
}
