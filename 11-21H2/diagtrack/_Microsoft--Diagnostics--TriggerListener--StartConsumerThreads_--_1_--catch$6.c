/*
 * XREFs of _Microsoft::Diagnostics::TriggerListener::StartConsumerThreads_::_1_::catch$6 @ 0x180327A09
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18022FB28 (-FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::TriggerListener::StartConsumerThreads_::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::FailFast_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 152),
    (void *)0x61,
    (int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerlistener.cpp",
    a4);
}
