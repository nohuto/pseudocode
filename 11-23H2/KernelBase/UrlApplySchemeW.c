/*
 * XREFs of UrlApplySchemeW @ 0x18005C5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x180021C24 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800238F0 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005C64C (-SHUrlApplyScheme@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlApplySchemeW(PCWSTR pszIn, PWSTR pszOut, DWORD *pcchOut, DWORD dwFlags)
{
  HRESULT v6; // ebx
  _WORD v8[68]; // [rsp+20h] [rbp-C8h] BYREF
  _WORD *v9; // [rsp+A8h] [rbp-40h]
  int v10; // [rsp+B0h] [rbp-38h]

  v8[0] = 0;
  v9 = v8;
  v10 = 65;
  if ( pszIn && pszOut && pcchOut && *pcchOut )
  {
    v6 = SHUrlApplyScheme(pszIn, (struct ShStrW *)v8, dwFlags);
    if ( !v6 )
      v6 = CopyOutW((struct ShStrW *)v8, pszOut, pcchOut);
  }
  else
  {
    v6 = -2147024809;
  }
  ShStrW::Reset((ShStrW *)v8);
  return v6;
}
