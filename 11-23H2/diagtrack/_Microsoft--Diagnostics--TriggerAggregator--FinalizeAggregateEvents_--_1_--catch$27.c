/*
 * XREFs of _Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::catch$27 @ 0x1803648E1
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180182448 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::FinalizeAggregateEvents_::_1_::catch_27(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 568),
    (void *)0x4BE,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
    a4);
  return 0LL;
}
