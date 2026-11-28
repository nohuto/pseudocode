/*
 * XREFs of _CCopyMoveToItem_CreateInstance_::_1_::dtor$0 @ 0x1805DEDA9
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800EFC74 (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CCopyMoveToItem_CreateInstance_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 80), (const struct std::nothrow_t *)&std::nothrow);
}
