/*
 * XREFs of SHEmptyRecycleBinA
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SHEmptyRecycleBinW
 */

HRESULT __stdcall SHEmptyRecycleBinA(HWND hwnd, LPCSTR pszRootPath, DWORD dwFlags)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-238h] BYREF

  memset_0(pwszDst, 0, 0x208uLL);
  if ( pszRootPath )
  {
    SHAnsiToUnicode(pszRootPath, pwszDst, 260);
  }
  return SHEmptyRecycleBinW(hwnd, pwszDst, dwFlags);
}
