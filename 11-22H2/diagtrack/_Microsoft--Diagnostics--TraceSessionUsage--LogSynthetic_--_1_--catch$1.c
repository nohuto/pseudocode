/*
 * XREFs of _Microsoft::Diagnostics::TraceSessionUsage::LogSynthetic_::_1_::catch$1 @ 0x18034C046
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18017A5D0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceSessionUsage::LogSynthetic_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 1848),
                           (void *)0x170,
                           (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
                           a4);
  return 0LL;
}
