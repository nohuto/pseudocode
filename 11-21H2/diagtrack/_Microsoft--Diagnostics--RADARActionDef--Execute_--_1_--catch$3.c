/*
 * XREFs of _Microsoft::Diagnostics::RADARActionDef::Execute_::_1_::catch$3 @ 0x18032E272
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RADARActionDef::Execute_::_1_::catch_3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 200),
                           (void *)0x31,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\radaraction.cpp",
                           a4);
  return 0LL;
}
