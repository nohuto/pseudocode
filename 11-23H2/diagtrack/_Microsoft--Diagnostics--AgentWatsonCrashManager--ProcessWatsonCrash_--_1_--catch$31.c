/*
 * XREFs of _Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_1_::catch$31 @ 0x18035CE43
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180179E60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_1_::catch_31(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 1800),
                            (void *)0xBE,
                            (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentwatsoncrashmanager.cpp",
                            a4);
  return 0LL;
}
