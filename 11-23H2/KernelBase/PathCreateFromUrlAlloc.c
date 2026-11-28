/*
 * XREFs of PathCreateFromUrlAlloc @ 0x18012E810
 * Callers:
 *     <none>
 * Callees:
 *     StrDupW @ 0x180021E70 (StrDupW.c)
 *     ?Reset@ShStrW@@QEAAXXZ @ 0x1800238F0 (-Reset@ShStrW@@QEAAXXZ.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005BCA8 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

HRESULT __stdcall PathCreateFromUrlAlloc(PCWSTR pszIn, PWSTR *ppszOut, DWORD dwFlags)
{
  int v4; // eax
  HRESULT v5; // ebx
  WCHAR *v6; // rax
  _WORD v8[68]; // [rsp+20h] [rbp-B8h] BYREF
  PCWSTR pszSrch; // [rsp+A8h] [rbp-30h]
  int v10; // [rsp+B0h] [rbp-28h]

  v8[0] = 0;
  pszSrch = v8;
  v10 = 65;
  if ( pszIn && ppszOut )
  {
    v4 = SHPathCreateFromUrl(pszIn, (struct ShStrW *)v8, dwFlags);
    *ppszOut = 0LL;
    v5 = v4;
    if ( v4 >= 0 )
    {
      v6 = StrDupW(pszSrch);
      *ppszOut = v6;
      if ( !v6 )
        v5 = -2147024882;
    }
  }
  else
  {
    v5 = -2147024809;
    *ppszOut = 0LL;
  }
  ShStrW::Reset((ShStrW *)v8);
  return v5;
}
