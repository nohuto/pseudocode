/*
 * XREFs of _Microsoft::Diagnostics::TraceSessionUsage::UpdateTraceSessionDetails_::_1_::catch$16 @ 0x180352A52
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180179E60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceSessionUsage::UpdateTraceSessionDetails_::_1_::catch_16(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 424),
                            (void *)0x12D,
                            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\tracesessionusage.cpp",
                            a4);
  return 0LL;
}
