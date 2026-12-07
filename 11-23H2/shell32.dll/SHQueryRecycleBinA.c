/*
 * XREFs of SHQueryRecycleBinA
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SHQueryRecycleBinW
 */

HRESULT __stdcall SHQueryRecycleBinA(LPCSTR pszRootPath, LPSHQUERYRBINFO pSHQueryRBInfo)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(pwszDst, 0, 0x208uLL);
  if ( pszRootPath )
  {
    SHAnsiToUnicode(pszRootPath, pwszDst, 260);
  }
  return SHQueryRecycleBinW(pwszDst, pSHQueryRBInfo);
}
