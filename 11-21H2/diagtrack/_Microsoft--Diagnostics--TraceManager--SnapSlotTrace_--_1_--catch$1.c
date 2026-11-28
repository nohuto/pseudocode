/*
 * XREFs of _Microsoft::Diagnostics::TraceManager::SnapSlotTrace_::_1_::catch$1 @ 0x18030ACFB
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180190310 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceManager::SnapSlotTrace_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 104),
    (void *)0x58,
    (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
    a4);
  return 0LL;
}
