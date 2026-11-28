/*
 * XREFs of ?IsDotDot@@YAHPEBG@Z @ 0x18002E208
 * Callers:
 *     ?BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z @ 0x18002D220 (-BlendPath@@YAXPEBU_UrlParts@@PEAU1@1@Z.c)
 *     ?CanonCombineSegs@@YAXPEAU_UrlParts@@@Z @ 0x18002D838 (-CanonCombineSegs@@YAXPEAU_UrlParts@@@Z.c)
 *     ?CanonSegments@@YAXPEAGKH@Z @ 0x18002D8EC (-CanonSegments@@YAXPEAGKH@Z.c)
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18002E0B0 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z @ 0x18002F310 (-BreakUrls@@YAJPEAGPEAU_UrlParts@@PEBGPEAVShStrW@@1K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsDotDot(const unsigned __int16 *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *a1 == 46 && a1[1] == 46 && !a1[2] )
    return 1LL;
  return result;
}
