/*
 * XREFs of UrlGetLocationA @ 0x18012F700
 * Callers:
 *     <none>
 * Callees:
 *     GetCPInfo @ 0x1800386C0 (GetCPInfo.c)
 *     ?FindSchemeA@@YAPEBDPEBDPEAK@Z @ 0x1800FDB68 (-FindSchemeA@@YAPEBDPEBDPEAK@Z.c)
 *     ?FindFragmentA@@YAPEBDPEBDHH@Z @ 0x18012E9A4 (-FindFragmentA@@YAPEBDPEBDHH@Z.c)
 *     ?GetSchemeTypeAndFlagsA@@YA?AW4URL_SCHEME@@PEBDKPEAK@Z @ 0x18012EA70 (-GetSchemeTypeAndFlagsA@@YA-AW4URL_SCHEME@@PEBDKPEAK@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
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

  memset(&CPInfo, 0, sizeof(CPInfo));
  v2 = 0LL;
  if ( !GetCPInfo(0, &CPInfo) || (v3 = 1, !CPInfo.LeadByte[0]) )
    v3 = 0;
  if ( !pszURL )
    return 0LL;
  v7 = 0;
  v8 = 0;
  SchemeA = FindSchemeA(pszURL, &v7);
  if ( !SchemeA )
    return 0LL;
  SchemeTypeAndFlagsA = GetSchemeTypeAndFlagsA(SchemeA, v7, &v8);
  if ( (v8 & 1) == 0 )
  {
    LOBYTE(v2) = SchemeTypeAndFlagsA == 9;
    return FindFragmentA((CHAR *)pszURL, v3, (int)v2);
  }
  return v2;
}
