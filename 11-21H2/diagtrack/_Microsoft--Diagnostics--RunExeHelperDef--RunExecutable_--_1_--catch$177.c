/*
 * XREFs of _Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::catch$177 @ 0x18032F3DE
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RunExeHelperDef::RunExecutable_::_1_::catch_177(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 176) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 2104),
                            (void *)0x1C5,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexehelper.cpp",
                            a4);
  return 0LL;
}
