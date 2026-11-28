/*
 * XREFs of lstrlenA @ 0x180058740
 * Callers:
 *     GetAcceptLanguagesA @ 0x180003EB0 (GetAcceptLanguagesA.c)
 *     PathIsPrefixA @ 0x1800583E0 (PathIsPrefixA.c)
 *     sub_18005843C @ 0x18005843C (sub_18005843C.c)
 *     ParseURLA @ 0x180058530 (ParseURLA.c)
 *     StrStrA @ 0x180058620 (StrStrA.c)
 *     StrStrIA @ 0x1800589C0 (StrStrIA.c)
 *     UrlUnescapeA @ 0x18005B730 (UrlUnescapeA.c)
 *     PathStripPathA @ 0x1800FCFD0 (PathStripPathA.c)
 *     StrDupA @ 0x1801325B0 (StrDupA.c)
 *     StrRChrA @ 0x180132690 (StrRChrA.c)
 *     StrRChrIA @ 0x180132710 (StrRChrIA.c)
 *     StrRStrIA @ 0x1801327A0 (StrRStrIA.c)
 *     StrTrimA @ 0x180132BB0 (StrTrimA.c)
 *     UrlHashA @ 0x180136A70 (UrlHashA.c)
 *     sub_18014D654 @ 0x18014D654 (sub_18014D654.c)
 *     PathFindExtensionA @ 0x18014D7D0 (PathFindExtensionA.c)
 *     PathParseIconLocationA @ 0x18014D920 (PathParseIconLocationA.c)
 *     PathQuoteSpacesA @ 0x18014D9B0 (PathQuoteSpacesA.c)
 *     PathRemoveBlanksA @ 0x18014DA30 (PathRemoveBlanksA.c)
 *     PathUnquoteSpacesA @ 0x18014DAF0 (PathUnquoteSpacesA.c)
 *     PathAddExtensionA @ 0x18014DC60 (PathAddExtensionA.c)
 *     PathFindNextComponentA @ 0x18014DD50 (PathFindNextComponentA.c)
 *     PathRenameExtensionA @ 0x18014E330 (PathRenameExtensionA.c)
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
