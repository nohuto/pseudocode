/*
 * XREFs of StrChrW @ 0x180023350
 * Callers:
 *     PathQuoteSpacesW @ 0x180004680 (PathQuoteSpacesW.c)
 *     SHLoadIndirectStringInternal @ 0x180020D70 (SHLoadIndirectStringInternal.c)
 *     sub_180023248 @ 0x180023248 (sub_180023248.c)
 *     sub_1800232E8 @ 0x1800232E8 (sub_1800232E8.c)
 *     sub_180024158 @ 0x180024158 (sub_180024158.c)
 *     sub_180058A60 @ 0x180058A60 (sub_180058A60.c)
 *     StrTrimW @ 0x18005A740 (StrTrimW.c)
 *     sub_18005B910 @ 0x18005B910 (sub_18005B910.c)
 *     StrStrW @ 0x18007A1F0 (StrStrW.c)
 *     StrCSpnW @ 0x18007D150 (StrCSpnW.c)
 *     PathIsUNCServerShareW @ 0x1800803C0 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x180080BF0 (PathIsUNCServerW.c)
 *     sub_1800827EC @ 0x1800827EC (sub_1800827EC.c)
 *     PathFindNextComponentW @ 0x180088FF0 (PathFindNextComponentW.c)
 *     sub_180135BC0 @ 0x180135BC0 (sub_180135BC0.c)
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
