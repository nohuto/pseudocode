/*
 * XREFs of UrlUnescapeA @ 0x18005B620
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x180058630 (lstrlenA.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x1800591E8 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?Reset@ShStrA@@QEAAXXZ @ 0x180059234 (-Reset@ShStrA@@QEAAXXZ.c)
 *     ?StringCchCopyNA@@YAJPEAD_KPEBD1@Z @ 0x180059268 (-StringCchCopyNA@@YAJPEAD_KPEBD1@Z.c)
 *     ?SHUrlUnescapeA@@YAJPEADK@Z @ 0x18005B750 (-SHUrlUnescapeA@@YAJPEADK@Z.c)
 *     ?CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z @ 0x18005C4E8 (-CopyOutA@@YAJPEAVShStrA@@PEADPEAK@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

HRESULT __stdcall UrlUnescapeA(PSTR pszUrl, PSTR pszUnescaped, DWORD *pcchUnescaped, DWORD dwFlags)
{
  HRESULT v9; // ebx
  unsigned int v10; // r15d
  _BYTE v11[72]; // [rsp+20h] [rbp-98h] BYREF
  char *v12; // [rsp+68h] [rbp-50h]
  unsigned __int64 v13; // [rsp+70h] [rbp-48h]

  if ( (dwFlags & 0x100000) != 0 )
    return SHUrlUnescapeA(pszUrl, dwFlags);
  if ( !pszUrl || !pcchUnescaped || !*pcchUnescaped || !pszUnescaped )
    return -2147024809;
  v9 = (dwFlags & 0x40000) != 0 ? 0x80070057 : 0;
  if ( (dwFlags & 0x40000) == 0 )
  {
    v11[0] = 0;
    v12 = v11;
    LODWORD(v13) = 65;
    ShStrA::Reset((ShStrA *)v11);
    v10 = lstrlenA(pszUrl);
    v9 = ShStrA::SetSize((ShStrA *)v11, v10 + 1);
    if ( v9 >= 0 )
    {
      StringCchCopyNA(v12, (unsigned int)v13, pszUrl, v10);
      SHUrlUnescapeA(v12, dwFlags);
      v9 = CopyOutA((struct ShStrA *)v11, pszUnescaped, pcchUnescaped);
    }
    ShStrA::Reset((ShStrA *)v11);
  }
  return v9;
}
