/*
 * XREFs of _wil::make_unique_nothrow_HIDDENRECYCLEBINDATAV21__::_1_::dtor$0 @ 0x1801BF4B6
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800EFC74 (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall wil::make_unique_nothrow_HIDDENRECYCLEBINDATAV21__::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 40), (const struct std::nothrow_t *)&std::nothrow);
}
