/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x180030C70
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18002E24C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x1800308DC (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180030E0C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800319B8 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x180037124 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     UrlCompareW @ 0x1800FC1C0 (UrlCompareW.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1801146A0 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     PathCreateFromUrlA @ 0x18012EC70 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x18012EDD0 (UrlApplySchemeA.c)
 *     UrlCompareA @ 0x18012EF30 (UrlCompareA.c)
 *     UrlCreateFromPathA @ 0x18012F0C0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x18012F220 (UrlEscapeA.c)
 *     UrlIsA @ 0x18012F8E0 (UrlIsA.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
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
