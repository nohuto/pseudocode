/*
 * XREFs of UrlCombineA @ 0x1800FBDB0
 * Callers:
 *     UrlCanonicalizeA @ 0x180135FE0 (UrlCanonicalizeA.c)
 * Callees:
 *     sub_18013570C @ 0x18013570C (sub_18013570C.c)
 */

HRESULT __stdcall UrlCombineA(PCSTR pszBase, PCSTR pszRelative, PSTR pszCombined, DWORD *pcchCombined, DWORD dwFlags)
{
  HRESULT result; // eax

  result = -2147024809;
  if ( pszBase && pszRelative )
  {
    if ( pcchCombined )
      return sub_18013570C((_DWORD)pszBase, (_DWORD)pszRelative, (_DWORD)pszCombined, (_DWORD)pcchCombined, dwFlags);
  }
  return result;
}
