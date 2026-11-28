/*
 * XREFs of StrChrA @ 0x180091570
 * Callers:
 *     StrCSpnA @ 0x1800CC710 (StrCSpnA.c)
 *     StrTrimA @ 0x1800FCE00 (StrTrimA.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x18011330C (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 *     PathIsUNCServerA @ 0x180113600 (PathIsUNCServerA.c)
 *     PathIsUNCServerShareA @ 0x180113660 (PathIsUNCServerShareA.c)
 *     PathQuoteSpacesA @ 0x180113790 (PathQuoteSpacesA.c)
 *     PathFindNextComponentA @ 0x180113D90 (PathFindNextComponentA.c)
 * Callees:
 *     StrChrA_MB @ 0x180091960 (StrChrA_MB.c)
 *     GetCPInfo @ 0x1800919E0 (GetCPInfo.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

PSTR __stdcall StrChrA(PCSTR pszStart, WORD wMatch)
{
  _cpinfo CPInfo; // [rsp+20h] [rbp-28h] BYREF

  if ( !pszStart )
    return 0LL;
  GetCPInfo(0, &CPInfo);
  return (PSTR)StrChrA_MB(pszStart);
}
