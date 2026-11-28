/*
 * XREFs of _Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal_Microsoft::Diagnostics::UtcWatchdog_&Microsoft::Diagnostics::UtcWatchdog::OnShutdownExpire__::_1_::catch$0 @ 0x18031E6E6
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180190310 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal_Microsoft::Diagnostics::UtcWatchdog__Microsoft::Diagnostics::UtcWatchdog::OnShutdownExpire__::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0xD7C,
    (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
    a4);
  return &loc_1801C765A;
}
