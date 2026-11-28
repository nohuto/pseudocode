/*
 * XREFs of ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x1802374A0
 * Callers:
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x18022FB60 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1802336E8 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall _AppendNext(
        LPCWSTR pszSrc,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int64 a4,
        int a5,
        unsigned int a6,
        unsigned __int16 **a7,
        unsigned __int64 *a8)
{
  size_t v8; // rbx
  unsigned __int16 *v9; // rsi
  int v10; // edi
  unsigned __int64 v11; // rax
  unsigned __int16 *v13; // [rsp+30h] [rbp-258h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-250h] BYREF
  WCHAR pszOut[264]; // [rsp+40h] [rbp-248h] BYREF

  v8 = a4;
  v9 = a3;
  v10 = -2147024774;
  v13 = a3;
  v11 = a4;
  v14 = a4;
  *a7 = a3;
  *a8 = a4;
  if ( a5 )
  {
    if ( a4 < 2 )
      return (unsigned int)v10;
    v11 = a4 - 2;
  }
  if ( v11 )
  {
    if ( v11 >= 0x104 )
      LODWORD(v11) = 260;
    if ( PathCompactPathExW(pszOut, pszSrc, v11, 0) )
    {
      if ( !a5 )
        return (unsigned int)StringCchCatExW(v9, v8, pszOut, a7, a8, 0);
      v10 = StringCchCatExW(v9, v8, L"; ", &v13, &v14, 0);
      if ( v10 >= 0 )
      {
        v9 = v13;
        v8 = v14;
        return (unsigned int)StringCchCatExW(v9, v8, pszOut, a7, a8, 0);
      }
    }
  }
  return (unsigned int)v10;
}
