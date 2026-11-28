/*
 * XREFs of _CAssocListBase::EnumerateElements_::_1_::dtor$0 @ 0x1802F73DB
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180109EFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CAssocListBase::EnumerateElements_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 48), (const struct std::nothrow_t *)&std::nothrow);
}
