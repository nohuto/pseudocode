/*
 * XREFs of _Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::ParseFromXml_::_1_::catch$12 @ 0x18032DAA7
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::ParseFromXml_::_1_::catch_12(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 296),
                           (void *)0x17D,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\starttimetraveldebuggingaction.cpp",
                           a4);
  return 0LL;
}
