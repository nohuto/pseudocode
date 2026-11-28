/*
 * XREFs of _Microsoft::Diagnostics::TelemetryAssert::CollectDump_::_1_::catch$9 @ 0x180329D65
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TelemetryAssert::CollectDump_::_1_::catch_9(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 1432),
                           (void *)0xE7,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\telemetryasserts\\telemetryassert.cpp",
                           a4);
  return 0LL;
}
