/*
 * XREFs of _CExplorerSubCommandOverIContextMenu_CreateInstance_::_1_::dtor$1 @ 0x1804098DF
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800EFC74 (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CExplorerSubCommandOverIContextMenu_CreateInstance_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 96), (const struct std::nothrow_t *)&std::nothrow);
}
