/*
 * XREFs of UrlCanonicalizeW @ 0x18001E260
 * Callers:
 *     <none>
 * Callees:
 *     StrCmpCW @ 0x18001D9D0 (StrCmpCW.c)
 *     UrlCombineW @ 0x18001E420 (UrlCombineW.c)
 *     sub_180022D30 @ 0x180022D30 (sub_180022D30.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     sub_1800859EC @ 0x1800859EC (sub_1800859EC.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlCanonicalizeW(PCWSTR pszUrl, PWSTR pszCanonicalized, DWORD *pcchCanonicalized, DWORD dwFlags)
{
  int v8; // esi
  __int64 v9; // rcx
  DWORD v11; // r12d
  _WORD v12[68]; // [rsp+30h] [rbp-E8h] BYREF
  _WORD *v13; // [rsp+B8h] [rbp-60h]
  int v14; // [rsp+C0h] [rbp-58h]

  v12[0] = 0;
  v13 = v12;
  v14 = 65;
  if ( pszUrl && pszCanonicalized && pcchCanonicalized && *pcchCanonicalized )
  {
    if ( _InterlockedExchange(&dword_180383B00, 1) )
      goto LABEL_10;
    v8 = -2147467259;
    if ( dword_18038355C == dwFlags && (dwFlags & 0x1000) == 0 && !StrCmpCW(pszUrl, &String) )
    {
      v11 = *pcchCanonicalized;
      v8 = sub_1800859EC(v9, pszCanonicalized, pcchCanonicalized);
      if ( v8 < 0 )
        *pcchCanonicalized = v11;
    }
    _InterlockedExchange(&dword_180383B00, 0);
    if ( v8 < 0 )
    {
LABEL_10:
      v8 = UrlCombineW(&localAppDataRelativePath, pszUrl, pszCanonicalized, pcchCanonicalized, dwFlags);
      if ( v8 >= 0 && *pcchCanonicalized < 0x40 && !_InterlockedExchange(&dword_180383B00, 1) )
      {
        sub_180022D30(&String, 64LL, pszCanonicalized);
        dword_18038355C = dwFlags;
        _InterlockedExchange(&dword_180383B00, 0);
      }
    }
  }
  else
  {
    v8 = -2147024809;
  }
  sub_1800238F0(v12);
  return v8;
}
