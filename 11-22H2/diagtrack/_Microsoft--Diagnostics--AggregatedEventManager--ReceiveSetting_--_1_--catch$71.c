/*
 * XREFs of _Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::catch$71 @ 0x1803660F1
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180183808 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AggregatedEventManager::ReceiveSetting_::_1_::catch_71(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 2472),
    (void *)0x2AC,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\aggregatedeventmanager.cpp",
    a4);
  return 0LL;
}
