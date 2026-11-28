/*
 * XREFs of _Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement_std::recursive_mutex_unsigned_long__::_1_::catch$1 @ 0x180348C56
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180182448 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement_std::recursive_mutex_unsigned_long__::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0x1B2,
    (int)"onecore\\base\\telemetry\\utc\\service\\include\\UsageAnalyzer.h",
    a4);
  return 0LL;
}
