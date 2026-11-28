/*
 * XREFs of _Microsoft::Diagnostics::HeartBeat::LogSynthetic_::_1_::catch$6 @ 0x18034ED37
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180179E60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::HeartBeat::LogSynthetic_::_1_::catch_6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 1928),
                            (void *)0x297,
                            (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
                            a4);
  return 0LL;
}
