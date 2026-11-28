/*
 * XREFs of UrlCanonicalizeA @ 0x18012E8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180059234 (-Reset@ShStrA@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     UrlCombineA @ 0x1800F46E0 (UrlCombineA.c)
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
    v4 = UrlCombineA(byte_180293D62, pszUrl, pszCanonicalized, pcchCanonicalized, dwFlags);
  else
    v4 = -2147024809;
  ShStrA::Reset((ShStrA *)v6);
  return v4;
}
