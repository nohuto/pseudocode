/*
 * XREFs of StrChrW @ 0x18003D860
 * Callers:
 *     PathQuoteSpacesW @ 0x180006540 (PathQuoteSpacesW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18003B708 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     SHLoadIndirectStringInternal @ 0x18003BA50 (SHLoadIndirectStringInternal.c)
 *     StrTrimW @ 0x18003D0A0 (StrTrimW.c)
 *     StrStrW @ 0x18003D230 (StrStrW.c)
 *     ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18003D674 (-BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrCSpnW @ 0x18003D6D0 (StrCSpnW.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x18003D788 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18006CA64 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x1800792E0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     PathIsUNCServerShareW @ 0x18007E260 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x18007E4B0 (PathIsUNCServerW.c)
 *     ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x180084030 (-BreakLogon@@YAXPEAGPEAU_LOGON@@@Z.c)
 *     PathFindNextComponentW @ 0x180085460 (PathFindNextComponentW.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800FF864 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 * Callees:
 *     <none>
 */

PWSTR __stdcall StrChrW(PCWSTR pszStart, WCHAR wMatch)
{
  WCHAR v2; // ax

  if ( !pszStart )
    return 0LL;
  v2 = *pszStart;
  if ( !*pszStart )
    return 0LL;
  while ( v2 != wMatch )
  {
    v2 = pszStart[1];
    ++pszStart;
    if ( !v2 )
      return 0LL;
  }
  return (PWSTR)pszStart;
}
