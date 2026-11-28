/*
 * XREFs of mciGetErrorStringW @ 0x180199670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall mciGetErrorStringW(MCIERROR mcierr, LPWSTR pszText, UINT cchText)
{
  BOOL result; // eax

  result = 0;
  if ( cchText )
    *pszText = 0;
  return result;
}
