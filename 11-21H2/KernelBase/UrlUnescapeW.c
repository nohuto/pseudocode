/*
 * XREFs of UrlUnescapeW @ 0x18003C8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z @ 0x18003C820 (-CopyOutW@@YAJPEAVShStrW@@PEAGPEAK@Z.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18003C9D0 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x18003CDF4 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180040530 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlUnescapeW(PWSTR pszUrl, PWSTR pszUnescaped, DWORD *pcchUnescaped, DWORD dwFlags)
{
  unsigned int v8; // r8d
  HRESULT v9; // ebx
  _WORD v11[68]; // [rsp+20h] [rbp-D8h] BYREF
  unsigned __int16 *v12; // [rsp+A8h] [rbp-50h]
  int v13; // [rsp+B0h] [rbp-48h]

  if ( (dwFlags & 0x100000) != 0 )
    return SHUrlUnescapeW(pszUrl, dwFlags);
  if ( !pszUrl || !pcchUnescaped || !*pcchUnescaped || !pszUnescaped )
    return -2147024809;
  v11[0] = 0;
  v12 = v11;
  v13 = 65;
  ShStrW::Reset((ShStrW *)v11);
  v9 = ShStrW::_SetStr((ShStrW *)v11, pszUrl, v8);
  if ( v9 >= 0 )
  {
    v9 = SHUrlUnescapeW(v12, dwFlags);
    if ( v9 >= 0 )
      v9 = CopyOutW((struct ShStrW *)v11, pszUnescaped, pcchUnescaped);
  }
  ShStrW::Reset((ShStrW *)v11);
  return v9;
}
