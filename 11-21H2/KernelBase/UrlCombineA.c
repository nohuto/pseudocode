/*
 * XREFs of UrlCombineA @ 0x1800FFBE0
 * Callers:
 *     UrlCanonicalizeA @ 0x1800FFB40 (UrlCanonicalizeA.c)
 * Callees:
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800FF490 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 */

HRESULT __stdcall UrlCombineA(PCSTR pszBase, PCSTR pszRelative, PSTR pszCombined, DWORD *pcchCombined, DWORD dwFlags)
{
  HRESULT result; // eax

  result = -2147024809;
  if ( pszBase && pszRelative )
  {
    if ( pcchCombined )
      return FormUrlCombineResultA(pszBase, pszRelative, pszCombined, pcchCombined, dwFlags);
  }
  return result;
}
