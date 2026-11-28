/*
 * XREFs of UrlCombineW_0 @ 0x18019E9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall UrlCombineW_0(
        PCWSTR pszBase,
        PCWSTR pszRelative,
        PWSTR pszCombined,
        DWORD *pcchCombined,
        DWORD dwFlags)
{
  if ( pszCombined && *pcchCombined )
    *pszCombined = 0;
  return -2147467259;
}
