/*
 * XREFs of _CWallpaperRenderer::Initialize_::_1_::dtor$3 @ 0x18014F95B
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180109EFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CWallpaperRenderer::Initialize_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 32), (const struct std::nothrow_t *)&std::nothrow);
}
