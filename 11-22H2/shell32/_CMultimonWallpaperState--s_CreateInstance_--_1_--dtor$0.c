/*
 * XREFs of _CMultimonWallpaperState::s_CreateInstance_::_1_::dtor$0 @ 0x180156619
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800EF68C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CMultimonWallpaperState::s_CreateInstance_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 48), (const struct std::nothrow_t *)&std::nothrow);
}
