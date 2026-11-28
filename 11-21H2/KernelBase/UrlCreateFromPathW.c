/*
 * XREFs of UrlCreateFromPathW @ 0x18003A880
 * Callers:
 *     <none>
 * Callees:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18003A9B0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x18003C820 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18003CDF4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlCreateFromPathW(PCWSTR pszPath, PWSTR pszUrl, DWORD *pcchUrl, DWORD dwFlags)
{
  HRESULT v6; // ebx
  HRESULT v7; // eax
  _WORD v9[68]; // [rsp+20h] [rbp-D8h] BYREF
  _WORD *v10; // [rsp+A8h] [rbp-50h]
  int v11; // [rsp+B0h] [rbp-48h]

  v9[0] = 0;
  v10 = v9;
  v11 = 65;
  if ( pszPath && pszUrl && pcchUrl && *pcchUrl )
  {
    v6 = SHUrlCreateFromPath(pszPath, (struct ShStrW *)v9, dwFlags);
    if ( v6 >= 0 )
    {
      v7 = CopyOutW((struct ShStrW *)v9, pszUrl, pcchUrl);
      if ( v7 )
        v6 = v7;
    }
  }
  else
  {
    v6 = -2147024809;
  }
  ShStrW::Reset((ShStrW *)v9);
  return v6;
}
