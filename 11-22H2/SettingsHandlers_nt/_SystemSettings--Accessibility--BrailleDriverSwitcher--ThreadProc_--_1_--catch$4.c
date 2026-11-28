/*
 * XREFs of _SystemSettings::Accessibility::BrailleDriverSwitcher::ThreadProc_::_1_::catch$4 @ 0x180264784
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180027B98 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::BrailleDriverSwitcher::ThreadProc_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x36,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\brailledriverswitcher.cpp",
                           a4);
  return 0LL;
}
