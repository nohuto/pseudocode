/*
 * XREFs of _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_1_::catch$56 @ 0x18035B763
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180182448 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_1_::catch_56(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 808),
    (void *)0x48C,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
    a4);
  return 0LL;
}
