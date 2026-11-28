/*
 * XREFs of _CDesktopBrowser::_WndProcBS_::_1_::dtor$6 @ 0x1801869A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800EFC74 (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall CDesktopBrowser::_WndProcBS_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  CZeroInitNew::operator delete(*(void **)(a2 + 112), (const struct std::nothrow_t *)&std::nothrow);
}
