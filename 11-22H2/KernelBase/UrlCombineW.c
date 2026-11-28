/*
 * XREFs of UrlCombineW @ 0x18001E420
 * Callers:
 *     UrlCanonicalizeW @ 0x18001E260 (UrlCanonicalizeW.c)
 * Callees:
 *     sub_18001E454 @ 0x18001E454 (sub_18001E454.c)
 */

HRESULT __stdcall UrlCombineW(
        PCWSTR pszBase,
        PCWSTR pszRelative,
        PWSTR pszCombined,
        DWORD *pcchCombined,
        DWORD dwFlags)
{
  HRESULT result; // eax

  result = -2147024809;
  if ( pszBase && pszRelative )
  {
    if ( pcchCombined )
      return sub_18001E454(pszBase, pszRelative, pszCombined);
  }
  return result;
}
