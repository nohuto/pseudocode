/*
 * XREFs of _Microsoft::Diagnostics::TraceMergeTextClientHandler::GetFileName_::_1_::catch$2 @ 0x180326569
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceMergeTextClientHandler::GetFileName_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x35,
                           (__int64)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\TraceMergeTextClientHandler.h",
                           a4);
  return 0LL;
}
