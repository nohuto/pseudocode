/*
 * XREFs of StrChrA @ 0x180058250
 * Callers:
 *     StrCSpnA @ 0x1800F4480 (StrCSpnA.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800F55AC (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     StrTrimA @ 0x18012B4A0 (StrTrimA.c)
 *     PathIsUNCServerA @ 0x180146110 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x180146170 (PathIsUNCServerShareA.c)
 *     PathQuoteSpacesA @ 0x1801462A0 (PathQuoteSpacesA.c)
 *     PathFindNextComponentA @ 0x180146640 (PathFindNextComponentA.c)
 * Callees:
 *     StrChrA_MB @ 0x1800585E0 (StrChrA_MB.c)
 *     GetCPInfo @ 0x180058660 (GetCPInfo.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

PSTR __stdcall StrChrA(PCSTR pszStart, WORD wMatch)
{
  _cpinfo CPInfo; // [rsp+20h] [rbp-28h] BYREF

  if ( !pszStart )
    return 0LL;
  GetCPInfo(0, &CPInfo);
  return (PSTR)StrChrA_MB(pszStart);
}
