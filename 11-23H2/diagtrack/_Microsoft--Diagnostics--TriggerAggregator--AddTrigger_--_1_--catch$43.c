/*
 * XREFs of _Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_1_::catch$43 @ 0x18036474C
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180182448 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerAggregator::AddTrigger_::_1_::catch_43(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 504),
    (void *)0xAC,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggeraggregator.cpp",
    a4);
  return 0LL;
}
