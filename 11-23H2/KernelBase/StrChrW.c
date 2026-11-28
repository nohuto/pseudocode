/*
 * XREFs of StrChrW @ 0x180023350
 * Callers:
 *     PathQuoteSpacesW @ 0x180004680 (PathQuoteSpacesW.c)
 *     SHLoadIndirectStringInternal @ 0x180020D70 (SHLoadIndirectStringInternal.c)
 *     ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180023248 (-BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x1800232E8 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180024158 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180058950 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     StrTrimW @ 0x18005A630 (StrTrimW.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18005B800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     StrStrW @ 0x18007A0E0 (StrStrW.c)
 *     StrCSpnW @ 0x18007D040 (StrCSpnW.c)
 *     PathIsUNCServerShareW @ 0x1800802B0 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x180080AE0 (PathIsUNCServerW.c)
 *     ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x1800826DC (-BreakLogon@@YAXPEAGPEAU_LOGON@@@Z.c)
 *     PathFindNextComponentW @ 0x180088EE0 (PathFindNextComponentW.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18012E4B0 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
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
