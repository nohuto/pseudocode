/*
 * XREFs of lstrlenW @ 0x1800228F0
 * Callers:
 *     StrRStrIW @ 0x1800039C0 (StrRStrIW.c)
 *     PathQuoteSpacesW @ 0x180004680 (PathQuoteSpacesW.c)
 *     ParseURLW @ 0x180020F20 (ParseURLW.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18002154C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     StrDupW @ 0x180021E70 (StrDupW.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180022800 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180022914 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180022CAC (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180024158 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 *     PathFindExtensionW @ 0x180056B50 (PathFindExtensionW.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180056F9C (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrTrimW @ 0x18005A630 (StrTrimW.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005B3A0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18005B800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     PathParseIconLocationW @ 0x18005F7D0 (PathParseIconLocationW.c)
 *     PathUnquoteSpacesW @ 0x18005F880 (PathUnquoteSpacesW.c)
 *     PathRemoveBlanksW @ 0x18005F8E0 (PathRemoveBlanksW.c)
 *     StrRChrW @ 0x1800675A0 (StrRChrW.c)
 *     PathIsPrefixW @ 0x180069A70 (PathIsPrefixW.c)
 *     StrStrW @ 0x18007A0E0 (StrStrW.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x1800858DC (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     PathFindNextComponentW @ 0x180088EE0 (PathFindNextComponentW.c)
 *     PathStripPathW @ 0x18008AF20 (PathStripPathW.c)
 *     StrRChrIW @ 0x1800F45D0 (StrRChrIW.c)
 *     PathAddExtensionW @ 0x1800F5230 (PathAddExtensionW.c)
 *     StrCatChainW @ 0x18012AD60 (StrCatChainW.c)
 *     StrStrNIW @ 0x18012B260 (StrStrNIW.c)
 *     StrStrNW @ 0x18012B310 (StrStrNW.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x18012D8CC (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x18012DA20 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18012E4B0 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x18012E55C (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x18012E674 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x180145104 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathRenameExtensionW @ 0x180145390 (PathRenameExtensionW.c)
 * Callees:
 *     <none>
 */

int __stdcall lstrlenW(LPCWSTR lpString)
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
