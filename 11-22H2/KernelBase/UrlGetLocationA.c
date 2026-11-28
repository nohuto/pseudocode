/*
 * XREFs of UrlGetLocationA @ 0x1801369C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800585C0 @ 0x1800585C0 (sub_1800585C0.c)
 *     GetCPInfo @ 0x180058770 (GetCPInfo.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180135644 @ 0x180135644 (sub_180135644.c)
 *     sub_180135A68 @ 0x180135A68 (sub_180135A68.c)
 */

LPCSTR __stdcall UrlGetLocationA(PCSTR pszURL)
{
  const CHAR *v2; // rbx
  int v3; // esi
  char *v4; // rax
  int v5; // eax
  int v7; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+24h] [rbp-34h] BYREF
  _cpinfo CPInfo; // [rsp+28h] [rbp-30h] BYREF

  v2 = 0LL;
  if ( !GetCPInfo(0, &CPInfo) || (v3 = 1, !CPInfo.LeadByte[0]) )
    v3 = 0;
  if ( !pszURL )
    return 0LL;
  v4 = sub_1800585C0(pszURL, (unsigned int *)&v7);
  if ( !v4 )
    return 0LL;
  v5 = sub_180135A68(v4, v7, &v8);
  if ( (v8 & 1) == 0 )
  {
    LOBYTE(v2) = v5 == 9;
    return sub_180135644(pszURL, v3, (int)v2);
  }
  return v2;
}
