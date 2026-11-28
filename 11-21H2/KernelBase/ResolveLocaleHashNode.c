/*
 * XREFs of ResolveLocaleHashNode @ 0x180053490
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18003925C (MakeNamedLocaleHashNode.c)
 *     ResolveLocaleName @ 0x180053760 (ResolveLocaleName.c)
 * Callees:
 *     GetHashNodeIfNamedLocaleExists @ 0x180053408 (GetHashNodeIfNamedLocaleExists.c)
 *     StringCchCopyExW @ 0x1800535F8 (StringCchCopyExW.c)
 *     RemoveScriptFromLocaleName @ 0x180053690 (RemoveScriptFromLocaleName.c)
 *     LocaleNameIsSafe @ 0x18005370C (LocaleNameIsSafe.c)
 *     StripLocaleNameFromLastHyphenOrUnderscore @ 0x1800861BC (StripLocaleNameFromLastHyphenOrUnderscore.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall ResolveLocaleHashNode(STRSAFE_LPCWSTR pszSrc, int a2, int a3)
{
  __int64 HashNodeIfNamedLocaleExists; // rbx
  __int64 v7; // rax
  STRSAFE_LPWSTR HyphenOrUnderscore; // r15
  wchar_t *v9; // rdi
  __int64 v10; // rdx
  size_t *v12; // [rsp+28h] [rbp-E0h]
  size_t *v13; // [rsp+28h] [rbp-E0h]
  DWORD v14; // [rsp+30h] [rbp-D8h]
  DWORD v15; // [rsp+30h] [rbp-D8h]
  STRSAFE_LPWSTR v16; // [rsp+38h] [rbp-D0h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t pszSrca[88]; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t pszDest[88]; // [rsp+F8h] [rbp-10h] BYREF

  ppszDestEnd = 0LL;
  v16 = 0LL;
  HashNodeIfNamedLocaleExists = 0LL;
  if ( !(unsigned int)LocaleNameIsSafe()
    || StringCchCopyExW(pszDest, 0x55uLL, pszSrc, &ppszDestEnd, v12, v14) < 0
    || StringCchCopyExW(pszSrca, 0x55uLL, pszSrc, &v16, v13, v15) < 0 )
  {
    return 0LL;
  }
  v7 = RemoveScriptFromLocaleName(pszSrca, v16);
  HyphenOrUnderscore = ppszDestEnd;
  v9 = pszSrca;
  if ( v7 != v10 )
    v9 = (wchar_t *)v7;
  while ( HyphenOrUnderscore > pszDest )
  {
    if ( a2 )
      a2 = 0;
    else
      HashNodeIfNamedLocaleExists = GetHashNodeIfNamedLocaleExists((__int16 *)pszDest, a3);
    if ( HashNodeIfNamedLocaleExists && (*(_DWORD *)(HashNodeIfNamedLocaleExists + 76) & 0x10000) == 0 )
      return HashNodeIfNamedLocaleExists;
    if ( v9 > pszSrca )
      HashNodeIfNamedLocaleExists = GetHashNodeIfNamedLocaleExists((__int16 *)pszSrca, a3);
    if ( HashNodeIfNamedLocaleExists && (*(_DWORD *)(HashNodeIfNamedLocaleExists + 76) & 0x10000) == 0 )
      return HashNodeIfNamedLocaleExists;
    HyphenOrUnderscore = (STRSAFE_LPWSTR)StripLocaleNameFromLastHyphenOrUnderscore(pszDest, HyphenOrUnderscore);
    v9 = (wchar_t *)StripLocaleNameFromLastHyphenOrUnderscore(pszSrca, v9);
  }
  return gpInvLocHashN;
}
