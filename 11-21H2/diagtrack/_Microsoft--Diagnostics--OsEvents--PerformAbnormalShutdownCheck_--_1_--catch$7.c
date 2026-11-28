/*
 * XREFs of _Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck_::_1_::catch$7 @ 0x18031A8AD
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::OsEvents::PerformAbnormalShutdownCheck_::_1_::catch_7(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 92) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 1496),
                           (void *)0x47C,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\osevents.cpp",
                           a4);
  return 0LL;
}
