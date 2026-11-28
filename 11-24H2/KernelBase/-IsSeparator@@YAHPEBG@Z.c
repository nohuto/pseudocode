/*
 * XREFs of ?IsSeparator@@YAHPEBG@Z @ 0x18002E22C
 * Callers:
 *     ?BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z @ 0x18002DD60 (-BreakServer@@YAXPEAPEAGPEAU_UrlParts@@H@Z.c)
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18002E0B0 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F310 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSeparator(const unsigned __int16 *a1)
{
  return *a1 == 47 || *a1 == 92;
}
