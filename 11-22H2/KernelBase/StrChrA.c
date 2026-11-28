/*
 * XREFs of StrChrA @ 0x180058360
 * Callers:
 *     StrCSpnA @ 0x1800FBB50 (StrCSpnA.c)
 *     sub_1800FCC7C @ 0x1800FCC7C (sub_1800FCC7C.c)
 *     StrTrimA @ 0x180132BB0 (StrTrimA.c)
 *     PathIsUNCServerA @ 0x18014D820 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x18014D880 (PathIsUNCServerShareA.c)
 *     PathQuoteSpacesA @ 0x18014D9B0 (PathQuoteSpacesA.c)
 *     PathFindNextComponentA @ 0x18014DD50 (PathFindNextComponentA.c)
 * Callees:
 *     StrChrA_MB @ 0x1800586F0 (StrChrA_MB.c)
 *     GetCPInfo @ 0x180058770 (GetCPInfo.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

PSTR __stdcall StrChrA(PCSTR pszStart, WORD wMatch)
{
  _cpinfo CPInfo; // [rsp+20h] [rbp-28h] BYREF

  if ( !pszStart )
    return 0LL;
  GetCPInfo(0, &CPInfo);
  return (PSTR)StrChrA_MB(pszStart);
}
