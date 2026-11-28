/*
 * XREFs of StringCchCopyExW @ 0x18006AEF4
 * Callers:
 *     ResolveLocaleName @ 0x18006AC20 (ResolveLocaleName.c)
 *     ResolveLocaleHashNode @ 0x18006AD8C (ResolveLocaleHashNode.c)
 *     CreateTransientSpecificChain @ 0x18013DE2C (CreateTransientSpecificChain.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x18006AF6C (StringCopyWorkerW_0.c)
 */

HRESULT __stdcall StringCchCopyExW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        STRSAFE_LPCWSTR pszSrc,
        STRSAFE_LPWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        DWORD dwFlags)
{
  HRESULT result; // eax
  size_t v9; // [rsp+20h] [rbp-18h]

  if ( cchDest - 1 > 0x7FFFFFFE )
  {
    result = -2147024809;
    if ( cchDest )
      *pszDest = 0;
  }
  else
  {
    pcchRemaining = 0LL;
    result = StringCopyWorkerW_0(pszDest, cchDest, (size_t *)&pcchRemaining, pszSrc, v9);
    if ( (int)(result + 0x80000000) < 0 || result == -2147024774 )
    {
      if ( ppszDestEnd )
        *ppszDestEnd = &pszDest[(_QWORD)pcchRemaining];
    }
  }
  return result;
}
