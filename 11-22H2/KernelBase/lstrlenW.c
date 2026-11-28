/*
 * XREFs of lstrlenW @ 0x1800228F0
 * Callers:
 *     StrRStrIW @ 0x1800039C0 (StrRStrIW.c)
 *     PathQuoteSpacesW @ 0x180004680 (PathQuoteSpacesW.c)
 *     ParseURLW @ 0x180020F20 (ParseURLW.c)
 *     sub_18002154C @ 0x18002154C (sub_18002154C.c)
 *     StrDupW @ 0x180021E70 (StrDupW.c)
 *     sub_180022800 @ 0x180022800 (sub_180022800.c)
 *     sub_180022914 @ 0x180022914 (sub_180022914.c)
 *     sub_180022CAC @ 0x180022CAC (sub_180022CAC.c)
 *     sub_180024158 @ 0x180024158 (sub_180024158.c)
 *     StrStrIW @ 0x180034550 (StrStrIW.c)
 *     PathFindExtensionW @ 0x180056C60 (PathFindExtensionW.c)
 *     sub_1800570AC @ 0x1800570AC (sub_1800570AC.c)
 *     StrTrimW @ 0x18005A740 (StrTrimW.c)
 *     sub_18005B4B0 @ 0x18005B4B0 (sub_18005B4B0.c)
 *     sub_18005B910 @ 0x18005B910 (sub_18005B910.c)
 *     PathParseIconLocationW @ 0x18005F8E0 (PathParseIconLocationW.c)
 *     PathUnquoteSpacesW @ 0x18005F990 (PathUnquoteSpacesW.c)
 *     PathRemoveBlanksW @ 0x18005F9F0 (PathRemoveBlanksW.c)
 *     StrRChrW @ 0x1800676B0 (StrRChrW.c)
 *     PathIsPrefixW @ 0x180069B80 (PathIsPrefixW.c)
 *     StrStrW @ 0x18007A1F0 (StrStrW.c)
 *     sub_1800859EC @ 0x1800859EC (sub_1800859EC.c)
 *     PathFindNextComponentW @ 0x180088FF0 (PathFindNextComponentW.c)
 *     PathStripPathW @ 0x18008B030 (PathStripPathW.c)
 *     StrRChrIW @ 0x1800FBCA0 (StrRChrIW.c)
 *     PathAddExtensionW @ 0x1800FC900 (PathAddExtensionW.c)
 *     StrCatChainW @ 0x180132470 (StrCatChainW.c)
 *     StrStrNIW @ 0x180132970 (StrStrNIW.c)
 *     StrStrNW @ 0x180132A20 (StrStrNW.c)
 *     sub_180134FDC @ 0x180134FDC (sub_180134FDC.c)
 *     sub_180135130 @ 0x180135130 (sub_180135130.c)
 *     sub_180135BC0 @ 0x180135BC0 (sub_180135BC0.c)
 *     sub_180135C6C @ 0x180135C6C (sub_180135C6C.c)
 *     sub_180135D84 @ 0x180135D84 (sub_180135D84.c)
 *     sub_18014C814 @ 0x18014C814 (sub_18014C814.c)
 *     PathRenameExtensionW @ 0x18014CAA0 (PathRenameExtensionW.c)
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
