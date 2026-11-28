/*
 * XREFs of lstrlenW @ 0x18000AED0
 * Callers:
 *     PathFindNextComponentW @ 0x180005BE0 (PathFindNextComponentW.c)
 *     PathIsPrefixW @ 0x180005C50 (PathIsPrefixW.c)
 *     UrlUnescapeW @ 0x180007FB0 (UrlUnescapeW.c)
 *     StrDupW @ 0x18000A2B0 (StrDupW.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x18000A5A0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x18000ABE0 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     PathFindExtensionW @ 0x18000AE50 (PathFindExtensionW.c)
 *     SHLoadIndirectStringInternal @ 0x18000B170 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x18000B890 (StrStrIW.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18002D7A0 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x18002D8EC (-CanonSegments@@YAXPEAGKH@Z.c)
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x18002DD60 (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     PathIsURLW @ 0x18002E600 (PathIsURLW.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002EE50 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F310 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x18002FCEC (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x1800304F0 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180030A30 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180030E0C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180031320 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x180031730 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     UrlCanonicalizeW @ 0x180031F00 (UrlCanonicalizeW.c)
 *     StrStrW @ 0x180039830 (StrStrW.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x1800A3DE0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathMatchSpecW @ 0x1800A3F20 (PathMatchSpecW.c)
 *     StrRStrIW @ 0x1800BC590 (StrRStrIW.c)
 *     StrTrimW @ 0x1800BD950 (StrTrimW.c)
 *     ParseURLW @ 0x1800C2EA0 (ParseURLW.c)
 *     PathStripPathW @ 0x1800CCD20 (PathStripPathW.c)
 *     PathParseIconLocationW @ 0x1800DD570 (PathParseIconLocationW.c)
 *     PathRemoveBlanksW @ 0x1800DD650 (PathRemoveBlanksW.c)
 *     PathUnquoteSpacesW @ 0x1800DD740 (PathUnquoteSpacesW.c)
 *     StrStrNW @ 0x1800DD8E0 (StrStrNW.c)
 *     StrRChrW @ 0x1800DF2B0 (StrRChrW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800E14F8 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800EA9A0 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     StrRChrIW @ 0x1800F74F0 (StrRChrIW.c)
 *     PathAddExtensionW @ 0x180100BF0 (PathAddExtensionW.c)
 *     StrStrNIW @ 0x180108050 (StrStrNIW.c)
 *     PathRenameExtensionW @ 0x18010D370 (PathRenameExtensionW.c)
 *     PathQuoteSpacesW @ 0x180113760 (PathQuoteSpacesW.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1801146A0 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     StrCatChainW @ 0x18012CE70 (StrCatChainW.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x18012E884 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18012EAF8 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall lstrlenW(LPCWSTR lpString)
{
  if ( lpString )
    return wcslen(lpString);
  else
    return 0;
}
