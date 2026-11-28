/*
 * XREFs of UrlGetLocationA @ 0x180100590
 * Callers:
 *     <none>
 * Callees:
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800916C0 (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 *     GetCPInfo @ 0x1800919E0 (GetCPInfo.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ?FindFragmentA@@YAPEBDPEBDHH@Z @ 0x1800FF3C8 (-FindFragmentA@@YAPEBDPEBDHH@Z.c)
 *     ?GetSchemeTypeAndFlagsA@@YA?AW4URL_SCHEME@@PEBDKPEAK@Z @ 0x1800FF7D4 (-GetSchemeTypeAndFlagsA@@YA-AW4URL_SCHEME@@PEBDKPEAK@Z.c)
 */

LPCSTR __stdcall UrlGetLocationA(PCSTR pszURL)
{
  const CHAR *v2; // rbx
  int v3; // esi
  const char *SchemeA; // rax
  int SchemeTypeAndFlagsA; // eax
  unsigned int v7; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+24h] [rbp-34h] BYREF
  _cpinfo CPInfo; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0LL;
  if ( !GetCPInfo(0, &CPInfo) || (v3 = 1, !CPInfo.LeadByte[0]) )
    v3 = 0;
  if ( !pszURL )
    return 0LL;
  SchemeA = FindSchemeA((char *)pszURL, &v7);
  if ( !SchemeA )
    return 0LL;
  SchemeTypeAndFlagsA = GetSchemeTypeAndFlagsA(SchemeA, v7, &v8);
  if ( (v8 & 1) == 0 )
  {
    LOBYTE(v2) = SchemeTypeAndFlagsA == 9;
    return FindFragmentA(pszURL, v3, (int)v2);
  }
  return v2;
}
