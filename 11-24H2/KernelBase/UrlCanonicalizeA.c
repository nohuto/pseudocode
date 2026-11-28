/*
 * XREFs of UrlCanonicalizeA @ 0x180111A40
 * Callers:
 *     <none>
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     UrlCombineA @ 0x180036CF0 (UrlCombineA.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlCanonicalizeA(PCSTR pszUrl, PSTR pszCanonicalized, DWORD *pcchCanonicalized, DWORD dwFlags)
{
  _BYTE *v5; // rcx
  HRESULT v6; // ebx
  HRESULT v8; // eax
  _BYTE v9[72]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE *v10; // [rsp+78h] [rbp-30h]
  int v11; // [rsp+80h] [rbp-28h]

  v9[0] = 0;
  v11 = 65;
  v5 = v9;
  v10 = v9;
  if ( pszUrl && pszCanonicalized && pcchCanonicalized && *pcchCanonicalized )
  {
    v8 = UrlCombineA(pszBase, pszUrl, pszCanonicalized, pcchCanonicalized, dwFlags);
    v5 = v10;
    v6 = v8;
  }
  else
  {
    v6 = -2147024809;
  }
  if ( v5 != v9 )
    LocalFree(v5);
  return v6;
}
