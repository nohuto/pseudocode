/*
 * XREFs of UrlEscapeW @ 0x180021260
 * Callers:
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x18001E454 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 * Callees:
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x180021C24 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800238F0 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800242AC (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlEscapeW(PCWSTR pszUrl, PWSTR pszEscaped, DWORD *pcchEscaped, DWORD dwFlags)
{
  HRESULT v6; // ebx
  _WORD v8[68]; // [rsp+20h] [rbp-D8h] BYREF
  _WORD *v9; // [rsp+A8h] [rbp-50h]
  int v10; // [rsp+B0h] [rbp-48h]

  v8[0] = 0;
  v9 = v8;
  v10 = 65;
  if ( pszUrl && pszEscaped && pcchEscaped && *pcchEscaped )
  {
    v6 = SHUrlEscape(pszUrl, (struct ShStrW *)v8, dwFlags);
    if ( v6 >= 0 )
      v6 = CopyOutW((struct ShStrW *)v8, pszEscaped, pcchEscaped);
  }
  else
  {
    v6 = -2147024809;
  }
  ShStrW::Reset((ShStrW *)v8);
  return v6;
}
