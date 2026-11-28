/*
 * XREFs of _Microsoft::Diagnostics::SystemStateManager::ProcessConditionalTimers_::_1_::catch$10 @ 0x180347F75
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180183808 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SystemStateManager::ProcessConditionalTimers_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 344),
    (void *)0x3E0,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
    a4);
  return 0LL;
}
