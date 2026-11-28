/*
 * XREFs of _Microsoft::Diagnostics::HeartBeat::LogSynthetic_::_1_::catch$13 @ 0x180316A24
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::HeartBeat::LogSynthetic_::_1_::catch_13(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 1832),
                           (void *)0x297,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
                           a4);
  return 0LL;
}
