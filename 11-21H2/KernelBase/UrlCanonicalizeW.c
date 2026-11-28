/*
 * XREFs of UrlCanonicalizeW @ 0x180038A40
 * Callers:
 *     <none>
 * Callees:
 *     StrCmpCW @ 0x180036DB0 (StrCmpCW.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180038BE4 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18003CDF4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x180080844 (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlCanonicalizeW(PCWSTR pszUrl, PWSTR pszCanonicalized, DWORD *pcchCanonicalized, DWORD dwFlags)
{
  HRESULT v8; // edi
  const unsigned __int16 *v9; // rcx
  DWORD v11; // r12d
  _WORD v12[68]; // [rsp+30h] [rbp-E8h] BYREF
  _WORD *v13; // [rsp+B8h] [rbp-60h]
  int v14; // [rsp+C0h] [rbp-58h]

  v12[0] = 0;
  v13 = v12;
  v14 = 65;
  if ( pszUrl && pszCanonicalized && pcchCanonicalized && *pcchCanonicalized )
  {
    if ( _InterlockedExchange(&g_lockUC, 1) )
      goto LABEL_10;
    v8 = -2147467259;
    if ( g_dwUCFlags == dwFlags && (dwFlags & 0x1000) == 0 && !StrCmpCW(pszUrl, g_szUCCanon) )
    {
      v11 = *pcchCanonicalized;
      v8 = StrCopyOutW(v9, pszCanonicalized, pcchCanonicalized);
      if ( v8 < 0 )
        *pcchCanonicalized = v11;
    }
    _InterlockedExchange(&g_lockUC, 0);
    if ( v8 < 0 )
    {
LABEL_10:
      v8 = FormUrlCombineResultW(&word_1802606E0, pszUrl, pszCanonicalized, pcchCanonicalized, dwFlags);
      if ( v8 >= 0 && *pcchCanonicalized < 0x40 && !_InterlockedExchange(&g_lockUC, 1) )
      {
        StringCchCopyW(g_szUCCanon, 0x40uLL, pszCanonicalized);
        g_dwUCFlags = dwFlags;
        _InterlockedExchange(&g_lockUC, 0);
      }
    }
  }
  else
  {
    v8 = -2147024809;
  }
  ShStrW::Reset((ShStrW *)v12);
  return v8;
}
