/*
 * XREFs of _Microsoft::Diagnostics::AgentManager::FulfillScenarioObjectRequest_::_1_::catch$2 @ 0x18035CBAA
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180183808 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::FulfillScenarioObjectRequest_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 232),
    (void *)0x66E,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
    a4);
  return 0LL;
}
