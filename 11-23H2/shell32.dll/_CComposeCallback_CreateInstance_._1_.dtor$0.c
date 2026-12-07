/*
 * XREFs of _CComposeCallback_CreateInstance_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall CComposeCallback_CreateInstance_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 64), (const struct std::nothrow_t *)&std::nothrow);
}
