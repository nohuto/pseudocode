/*
 * XREFs of ?Reset@ShStrA@@QEAAXXZ @ 0x180036B6C
 * Callers:
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x180007B10 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x180037124 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x18012EC70 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x18012EDD0 (UrlApplySchemeA.c)
 *     UrlCreateFromPathA @ 0x18012F0C0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x18012F220 (UrlEscapeA.c)
 *     UrlHashW @ 0x18012F830 (UrlHashW.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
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
