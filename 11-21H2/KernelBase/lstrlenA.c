/*
 * XREFs of lstrlenA @ 0x1800919B0
 * Callers:
 *     UrlHashA @ 0x180001600 (UrlHashA.c)
 *     GetAcceptLanguagesA @ 0x180005C80 (GetAcceptLanguagesA.c)
 *     UrlUnescapeA @ 0x18005B360 (UrlUnescapeA.c)
 *     ParseURLA @ 0x180091630 (ParseURLA.c)
 *     StrStrIA @ 0x180091720 (StrStrIA.c)
 *     StrStrA @ 0x180091890 (StrStrA.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800B2ADC (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     StrDupA @ 0x1800FC7B0 (StrDupA.c)
 *     StrRChrA @ 0x1800FC8E0 (StrRChrA.c)
 *     StrRChrIA @ 0x1800FC960 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800FC9F0 (StrRStrIA.c)
 *     StrTrimA @ 0x1800FCE00 (StrTrimA.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x180113450 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathFindExtensionA @ 0x180113590 (PathFindExtensionA.c)
 *     PathParseIconLocationA @ 0x180113700 (PathParseIconLocationA.c)
 *     PathQuoteSpacesA @ 0x180113790 (PathQuoteSpacesA.c)
 *     PathRemoveBlanksA @ 0x180113820 (PathRemoveBlanksA.c)
 *     PathUnquoteSpacesA @ 0x180113940 (PathUnquoteSpacesA.c)
 *     PathAddExtensionA @ 0x180113AF0 (PathAddExtensionA.c)
 *     PathFindNextComponentA @ 0x180113D90 (PathFindNextComponentA.c)
 *     PathIsPrefixA @ 0x180113FA0 (PathIsPrefixA.c)
 *     PathRenameExtensionA @ 0x1801143D0 (PathRenameExtensionA.c)
 *     PathStripPathA @ 0x180114550 (PathStripPathA.c)
 * Callees:
 *     <none>
 */

int __stdcall lstrlenA(LPCSTR lpString)
{
  __int64 v1; // rax

  if ( lpString )
  {
    v1 = -1LL;
    do
      ++v1;
    while ( lpString[v1] );
  }
  else
  {
    LODWORD(v1) = 0;
  }
  return v1;
}
