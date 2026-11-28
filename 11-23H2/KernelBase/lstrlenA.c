/*
 * XREFs of lstrlenA @ 0x180058630
 * Callers:
 *     GetAcceptLanguagesA @ 0x180003EB0 (GetAcceptLanguagesA.c)
 *     PathIsPrefixA @ 0x1800582D0 (PathIsPrefixA.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x18005832C (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ParseURLA @ 0x180058420 (ParseURLA.c)
 *     StrStrA @ 0x180058510 (StrStrA.c)
 *     StrStrIA @ 0x1800588B0 (StrStrIA.c)
 *     UrlUnescapeA @ 0x18005B620 (UrlUnescapeA.c)
 *     PathStripPathA @ 0x1800F5900 (PathStripPathA.c)
 *     StrDupA @ 0x18012AEA0 (StrDupA.c)
 *     StrRChrA @ 0x18012AF80 (StrRChrA.c)
 *     StrRChrIA @ 0x18012B000 (StrRChrIA.c)
 *     StrRStrIA @ 0x18012B090 (StrRStrIA.c)
 *     StrTrimA @ 0x18012B4A0 (StrTrimA.c)
 *     UrlHashA @ 0x18012F360 (UrlHashA.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x180145F44 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathFindExtensionA @ 0x1801460C0 (PathFindExtensionA.c)
 *     PathParseIconLocationA @ 0x180146210 (PathParseIconLocationA.c)
 *     PathQuoteSpacesA @ 0x1801462A0 (PathQuoteSpacesA.c)
 *     PathRemoveBlanksA @ 0x180146320 (PathRemoveBlanksA.c)
 *     PathUnquoteSpacesA @ 0x1801463E0 (PathUnquoteSpacesA.c)
 *     PathAddExtensionA @ 0x180146550 (PathAddExtensionA.c)
 *     PathFindNextComponentA @ 0x180146640 (PathFindNextComponentA.c)
 *     PathRenameExtensionA @ 0x180146C20 (PathRenameExtensionA.c)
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
