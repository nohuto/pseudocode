/*
 * XREFs of StrChrW @ 0x180005940
 * Callers:
 *     PathIsUNCServerW @ 0x180005EF0 (PathIsUNCServerW.c)
 *     PathIsUNCServerShareW @ 0x1800060B0 (PathIsUNCServerShareW.c)
 *     ?CanonServer@@YAXPEBU_UrlParts@@@Z @ 0x18002D43C (-CanonServer@@YAXPEBU_UrlParts@@@Z.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x18002E020 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F310 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 *     PathQuoteSpacesW @ 0x180113760 (PathQuoteSpacesW.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18012EAF8 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 * Callees:
 *     <none>
 */

PWSTR __stdcall StrChrW(PCWSTR pszStart, WCHAR wMatch)
{
  if ( pszStart )
  {
    while ( *pszStart )
    {
      if ( *pszStart == wMatch )
        return (PWSTR)pszStart;
      ++pszStart;
    }
  }
  return 0LL;
}
