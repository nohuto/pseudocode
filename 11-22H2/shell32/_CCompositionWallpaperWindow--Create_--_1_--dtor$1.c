/*
 * XREFs of _CCompositionWallpaperWindow::Create_::_1_::dtor$1 @ 0x18015DB6E
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800EF68C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CCompositionWallpaperWindow::Create_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 128), (const struct std::nothrow_t *)&std::nothrow);
}
