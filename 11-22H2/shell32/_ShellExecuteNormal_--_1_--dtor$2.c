/*
 * XREFs of _ShellExecuteNormal_::_1_::dtor$2 @ 0x1801859E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800EF68C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall ShellExecuteNormal_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 56), (const struct std::nothrow_t *)&std::nothrow);
}
