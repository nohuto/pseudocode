/*
 * XREFs of ?Reset@ShStrA@@QEAAXXZ @ 0x18005B324
 * Callers:
 *     UrlHashW @ 0x180001550 (UrlHashW.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18003C9D0 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x18005B288 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     UrlUnescapeA @ 0x18005B360 (UrlUnescapeA.c)
 *     UrlApplySchemeA @ 0x1800AF450 (UrlApplySchemeA.c)
 *     UrlGetPartA @ 0x1800B2790 (UrlGetPartA.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800FF490 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800FF920 (PathCreateFromUrlA.c)
 *     UrlCanonicalizeA @ 0x1800FFB40 (UrlCanonicalizeA.c)
 *     UrlCreateFromPathA @ 0x1800FFF40 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1801000A0 (UrlEscapeA.c)
 * Callees:
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
 */

void __fastcall ShStrA::Reset(ShStrA *this)
{
  ShStrA *v2; // rcx

  v2 = (ShStrA *)*((_QWORD *)this + 9);
  if ( v2 != this )
    LocalFree(v2);
  *(_BYTE *)this = 0;
  *((_QWORD *)this + 9) = this;
  *((_DWORD *)this + 20) = 65;
}
