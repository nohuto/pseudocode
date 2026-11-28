/*
 * XREFs of _Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_1_::catch$50 @ 0x1803604FC
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18017A5D0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::LoadScenarios_::_1_::catch_50(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 2088),
                           (void *)0x6A7,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
                           a4);
  return 0LL;
}
