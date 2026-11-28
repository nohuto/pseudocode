/*
 * XREFs of UrlCanonicalizeA @ 0x180135FE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180059344 @ 0x180059344 (sub_180059344.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     UrlCombineA @ 0x1800FBDB0 (UrlCombineA.c)
 */

HRESULT __stdcall UrlCanonicalizeA(PCSTR pszUrl, PSTR pszCanonicalized, DWORD *pcchCanonicalized, DWORD dwFlags)
{
  HRESULT v4; // ebx
  _BYTE v6[72]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE *v7; // [rsp+78h] [rbp-30h]
  int v8; // [rsp+80h] [rbp-28h]

  v6[0] = 0;
  v7 = v6;
  v8 = 65;
  if ( pszUrl && pszCanonicalized && pcchCanonicalized && *pcchCanonicalized )
    v4 = UrlCombineA(pszBase, pszUrl, pszCanonicalized, pcchCanonicalized, dwFlags);
  else
    v4 = -2147024809;
  sub_180059344(v6);
  return v4;
}
