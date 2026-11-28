/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x1800238F0
 * Callers:
 *     UrlCanonicalizeW @ 0x18001E260 (UrlCanonicalizeW.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x18001E454 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     UrlEscapeW @ 0x180021260 (UrlEscapeW.c)
 *     UrlIsW @ 0x180021470 (UrlIsW.c)
 *     UrlGetPartW @ 0x180021B10 (UrlGetPartW.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180022C04 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x1800237D8 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800242AC (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlApplySchemeA @ 0x18005B190 (UrlApplySchemeA.c)
 *     UrlCreateFromPathW @ 0x18005B2F0 (UrlCreateFromPathW.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005B3A0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18005B800 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005BA14 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     PathCreateFromUrlW @ 0x18005BBF0 (PathCreateFromUrlW.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18005BCA8 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlUnescapeW @ 0x18005C070 (UrlUnescapeW.c)
 *     UrlGetPartA @ 0x18005C380 (UrlGetPartA.c)
 *     UrlApplySchemeW @ 0x18005C5A0 (UrlApplySchemeW.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x18012DA20 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x18012DFFC (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x18012E55C (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     PathCreateFromUrlA @ 0x18012E6B0 (PathCreateFromUrlA.c)
 *     PathCreateFromUrlAlloc @ 0x18012E810 (PathCreateFromUrlAlloc.c)
 *     UrlCompareA @ 0x18012E970 (UrlCompareA.c)
 *     UrlCompareW @ 0x18012EB00 (UrlCompareW.c)
 *     UrlCreateFromPathA @ 0x18012EC90 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x18012EDF0 (UrlEscapeA.c)
 *     UrlIsA @ 0x18012F470 (UrlIsA.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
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
