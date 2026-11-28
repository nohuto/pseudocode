/*
 * XREFs of ?Reset@ShStrA@@QEAAXXZ @ 0x180059234
 * Callers:
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x1800591E8 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     UrlApplySchemeA @ 0x18005B190 (UrlApplySchemeA.c)
 *     UrlUnescapeA @ 0x18005B620 (UrlUnescapeA.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18005C168 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     UrlGetPartA @ 0x18005C380 (UrlGetPartA.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x18012DFFC (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x18012E6B0 (PathCreateFromUrlA.c)
 *     UrlCanonicalizeA @ 0x18012E8D0 (UrlCanonicalizeA.c)
 *     UrlCreateFromPathA @ 0x18012EC90 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x18012EDF0 (UrlEscapeA.c)
 *     UrlHashW @ 0x18012F3C0 (UrlHashW.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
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
