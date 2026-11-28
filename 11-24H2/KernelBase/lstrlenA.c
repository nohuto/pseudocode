/*
 * XREFs of lstrlenA @ 0x180038A60
 * Callers:
 *     UrlUnescapeA @ 0x1800366C0 (UrlUnescapeA.c)
 *     PathRenameExtensionA @ 0x180036AA0 (PathRenameExtensionA.c)
 *     PathFindExtensionA @ 0x180036B20 (PathFindExtensionA.c)
 *     ParseURLA @ 0x180036E30 (ParseURLA.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180037778 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     StrStrA @ 0x1800388E0 (StrStrA.c)
 *     StrStrIA @ 0x180038A90 (StrStrIA.c)
 *     GetAcceptLanguagesA @ 0x180087BA0 (GetAcceptLanguagesA.c)
 *     StrDupA @ 0x1800BE4E0 (StrDupA.c)
 *     PathIsPrefixA @ 0x1801045B0 (PathIsPrefixA.c)
 *     StrRStrIA @ 0x18010ED80 (StrRStrIA.c)
 *     PathRemoveBlanksA @ 0x18010EF90 (PathRemoveBlanksA.c)
 *     PathStripPathA @ 0x18010F610 (PathStripPathA.c)
 *     StrTrimA @ 0x180110410 (StrTrimA.c)
 *     StrRChrA @ 0x18012CF90 (StrRChrA.c)
 *     StrRChrIA @ 0x18012D010 (StrRChrIA.c)
 *     UrlHashA @ 0x18012F7D0 (UrlHashA.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x180139164 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathParseIconLocationA @ 0x180139360 (PathParseIconLocationA.c)
 *     PathQuoteSpacesA @ 0x1801393F0 (PathQuoteSpacesA.c)
 *     PathUnquoteSpacesA @ 0x1801394A0 (PathUnquoteSpacesA.c)
 *     PathAddExtensionA @ 0x1801395F0 (PathAddExtensionA.c)
 *     PathFindNextComponentA @ 0x180139680 (PathFindNextComponentA.c)
 * Callees:
 *     <none>
 */

int __stdcall lstrlenA(LPCSTR lpString)
{
  if ( lpString )
    return strlen(lpString);
  else
    return 0;
}
