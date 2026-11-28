/*
 * XREFs of SHEmptyRecycleBinA @ 0x18038ACB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     SHEmptyRecycleBinW @ 0x18038AD40 (SHEmptyRecycleBinW.c)
 */

HRESULT __stdcall SHEmptyRecycleBinA(HWND hwnd, LPCSTR pszRootPath, DWORD dwFlags)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-238h] BYREF

  memset_0(pwszDst, 0, 0x208uLL);
  if ( pszRootPath )
    SHAnsiToUnicode(pszRootPath, pwszDst, 260);
  return SHEmptyRecycleBinW(hwnd, pwszDst, dwFlags);
}
