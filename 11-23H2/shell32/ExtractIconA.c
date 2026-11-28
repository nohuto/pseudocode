/*
 * XREFs of ExtractIconA @ 0x180247540
 * Callers:
 *     <none>
 * Callees:
 *     ExtractIconW @ 0x1800630A0 (ExtractIconW.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

HICON __stdcall ExtractIconA(HINSTANCE hInst, LPCSTR pszExeFileName, UINT nIconIndex)
{
  HICON result; // rax
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  result = 0LL;
  if ( pszExeFileName )
  {
    SHAnsiToUnicode(pszExeFileName, pwszDst, 260);
    return ExtractIconW(hInst, pwszDst, nIconIndex);
  }
  return result;
}
