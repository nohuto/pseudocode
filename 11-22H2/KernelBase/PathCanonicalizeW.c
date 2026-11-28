/*
 * XREFs of PathCanonicalizeW @ 0x1800822C0
 * Callers:
 *     <none>
 * Callees:
 *     PathCchCanonicalizeEx_0 @ 0x180028AA0 (PathCchCanonicalizeEx_0.c)
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

BOOL __stdcall PathCanonicalizeW(LPWSTR pszBuf, LPCWSTR pszPath)
{
  HRESULT v2; // eax
  ULONG v4; // ecx

  if ( pszBuf && (*pszBuf = 0, pszPath) )
  {
    v2 = PathCchCanonicalizeEx_0(pszBuf, 0x104uLL, pszPath, 0);
    if ( v2 >= 0 )
      return 1;
    if ( (v2 & 0x1FFF0000) == 0x70000 )
      v2 = (unsigned __int16)v2;
    v4 = v2;
  }
  else
  {
    v4 = 87;
  }
  RtlSetLastWin32Error(v4);
  return 0;
}
