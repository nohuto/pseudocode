/*
 * XREFs of lstrlenW @ 0x180040B00
 * Callers:
 *     StrRChrIW @ 0x180002A90 (StrRChrIW.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180002C7C (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     PathQuoteSpacesW @ 0x180006540 (PathQuoteSpacesW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18003B708 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrTrimW @ 0x18003D0A0 (StrTrimW.c)
 *     StrStrW @ 0x18003D230 (StrStrW.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x18003D9FC (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ParseURLW @ 0x18003DC50 (ParseURLW.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18003E034 (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrDupW @ 0x18003FB90 (StrDupW.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180040364 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180040530 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x1800406C0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     StrStrIW @ 0x18004AF60 (StrStrIW.c)
 *     PathFindExtensionW @ 0x18005B640 (PathFindExtensionW.c)
 *     PathParseIconLocationW @ 0x180062AA0 (PathParseIconLocationW.c)
 *     PathRemoveBlanksW @ 0x180062B50 (PathRemoveBlanksW.c)
 *     PathUnquoteSpacesW @ 0x180062BC0 (PathUnquoteSpacesW.c)
 *     PathIsPrefixW @ 0x18006BB80 (PathIsPrefixW.c)
 *     StrRChrW @ 0x18006C640 (StrRChrW.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x18006CEF0 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     StrRStrIW @ 0x180079BD0 (StrRStrIW.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x180080844 (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     PathStripPathW @ 0x180083BB0 (PathStripPathW.c)
 *     PathFindNextComponentW @ 0x180085460 (PathFindNextComponentW.c)
 *     StrCatChainW @ 0x1800FC670 (StrCatChainW.c)
 *     StrStrNIW @ 0x1800FCBC0 (StrStrNIW.c)
 *     StrStrNW @ 0x1800FCC70 (StrStrNW.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800FEF14 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800FF038 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800FF864 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1801123AC (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathAddExtensionW @ 0x180112540 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x180112670 (PathRenameExtensionW.c)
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
