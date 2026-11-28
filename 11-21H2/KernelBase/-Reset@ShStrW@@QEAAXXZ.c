/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x18003CDF4
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180005A88 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     UrlCanonicalizeW @ 0x180038A40 (UrlCanonicalizeW.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180038BE4 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     UrlCreateFromPathW @ 0x18003A880 (UrlCreateFromPathW.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18003A9B0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18003B308 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     UrlGetPartW @ 0x18003B490 (UrlGetPartW.c)
 *     PathCreateFromUrlW @ 0x18003B990 (PathCreateFromUrlW.c)
 *     UrlUnescapeW @ 0x18003C8D0 (UrlUnescapeW.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18003CBE8 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18003CD04 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlIsW @ 0x18003DB00 (UrlIsW.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180040364 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180040530 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x1800406C0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     UrlApplySchemeW @ 0x18006C920 (UrlApplySchemeW.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18006CA64 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006CCD0 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlEscapeW @ 0x18006FF20 (UrlEscapeW.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006FFD0 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlApplySchemeA @ 0x1800AF450 (UrlApplySchemeA.c)
 *     UrlGetPartA @ 0x1800B2790 (UrlGetPartA.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800FF038 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800FF490 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800FF920 (PathCreateFromUrlA.c)
 *     PathCreateFromUrlAlloc @ 0x1800FFA80 (PathCreateFromUrlAlloc.c)
 *     UrlCompareA @ 0x1800FFC20 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800FFDB0 (UrlCompareW.c)
 *     UrlCreateFromPathA @ 0x1800FFF40 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1801000A0 (UrlEscapeA.c)
 *     UrlIsA @ 0x1801006B0 (UrlIsA.c)
 * Callees:
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 */

void __fastcall ShStrW::Reset(ShStrW *this)
{
  ShStrW *v2; // rcx

  v2 = (ShStrW *)*((_QWORD *)this + 17);
  if ( v2 != this )
    LocalFree(v2);
  *((_QWORD *)this + 17) = this;
  *(_WORD *)this = 0;
  *((_DWORD *)this + 36) = 65;
}
