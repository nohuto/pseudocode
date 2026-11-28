/*
 * XREFs of StrStrA @ 0x180058620
 * Callers:
 *     <none>
 * Callees:
 *     StrChrA_MB @ 0x1800586F0 (StrChrA_MB.c)
 *     lstrlenA @ 0x180058740 (lstrlenA.c)
 *     GetCPInfo @ 0x180058770 (GetCPInfo.c)
 *     CharNextA @ 0x180059010 (CharNextA.c)
 *     sub_180059130 @ 0x180059130 (sub_180059130.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

PSTR __stdcall StrStrA(PCSTR pszFirst, PCSTR pszSrch)
{
  const CHAR *v3; // rdi
  const CHAR *v4; // rax
  const CHAR *v5; // rdi
  _cpinfo CPInfo; // [rsp+20h] [rbp-38h] BYREF

  v3 = pszFirst;
  if ( !pszFirst || !pszSrch )
    return 0LL;
  GetCPInfo(0, &CPInfo);
  lstrlenA(pszSrch);
  while ( 1 )
  {
    v4 = (const CHAR *)StrChrA_MB(v3);
    v5 = v4;
    if ( !v4 || !(unsigned int)sub_180059130(v4, pszSrch) )
      break;
    v3 = CharNextA(v5);
  }
  return (PSTR)v5;
}
