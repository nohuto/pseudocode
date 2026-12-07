/*
 * XREFs of _CEnumLibraryLocationsCommand::Next_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z
 */

void __fastcall CEnumLibraryLocationsCommand::Next_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 48), (const struct std::nothrow_t *)&std::nothrow);
}
