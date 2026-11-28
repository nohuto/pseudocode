/*
 * XREFs of _CIDLDataObj::CreateInstance_::_1_::dtor$0 @ 0x1802C0998
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800EFC74 (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CIDLDataObj::CreateInstance_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 104), (const struct std::nothrow_t *)&std::nothrow);
}
