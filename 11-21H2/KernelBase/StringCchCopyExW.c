/*
 * XREFs of StringCchCopyExW @ 0x1800535F8
 * Callers:
 *     ResolveLocaleHashNode @ 0x180053490 (ResolveLocaleHashNode.c)
 *     ResolveLocaleName @ 0x180053760 (ResolveLocaleName.c)
 *     CreateTransientSpecificChain @ 0x18010B08C (CreateTransientSpecificChain.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall StringCchCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        STRSAFE_LPCWSTR pszSrc,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        DWORD dwFlags)
{
  STRSAFE_LPWSTR v7; // r11
  size_t v8; // rbx
  signed __int64 v9; // r8
  __int64 v10; // rcx
  wchar_t v11; // ax
  STRSAFE_LPWSTR v12; // rax
  __int64 v13; // rax
  HRESULT v14; // ecx

  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    v14 = -2147024809;
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    v7 = pszDest;
    v8 = 2147483646 - cchDest;
    v9 = (char *)pszSrc - (char *)pszDest;
    v10 = 0LL;
    do
    {
      if ( !(v8 + cchDest) )
        break;
      v11 = *(STRSAFE_LPWSTR)((char *)v7 + v9);
      if ( !v11 )
        break;
      *v7 = v11;
      ++v10;
      ++v7;
      --cchDest;
    }
    while ( cchDest );
    v12 = v7 - 1;
    if ( cchDest )
      v12 = v7;
    *v12 = 0;
    v13 = v10 - 1;
    if ( cchDest )
      v13 = v10;
    v14 = cchDest == 0 ? 0x8007007A : 0;
    if ( ppszDestEnd )
      *ppszDestEnd = &pszDest[v13];
  }
  return v14;
}
