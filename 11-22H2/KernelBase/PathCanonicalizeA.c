/*
 * XREFs of PathCanonicalizeA @ 0x18014DCF0
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     sub_18014CB98 @ 0x18014CB98 (sub_18014CB98.c)
 */

BOOL __stdcall PathCanonicalizeA(LPSTR pszBuf, LPCSTR pszPath)
{
  int v2; // eax
  ULONG v3; // ecx

  if ( pszBuf && (*pszBuf = 0, pszPath) )
  {
    v2 = sub_18014CB98(pszBuf, (__int64)pszPath, pszPath);
    if ( v2 >= 0 )
      return 1;
    if ( (v2 & 0x1FFF0000) == 0x70000 )
      v2 = (unsigned __int16)v2;
    v3 = v2;
  }
  else
  {
    v3 = 87;
  }
  RtlSetLastWin32Error(v3);
  return 0;
}
