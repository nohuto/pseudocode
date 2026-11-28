/*
 * XREFs of _CLibrariesTransfer::s_CreateInstance_::_1_::dtor$0 @ 0x18050B9D6
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180109EFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CLibrariesTransfer::s_CreateInstance_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 88), (const struct std::nothrow_t *)&std::nothrow);
}
