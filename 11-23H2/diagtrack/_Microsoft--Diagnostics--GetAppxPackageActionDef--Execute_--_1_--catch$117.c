/*
 * XREFs of _Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_1_::catch$117 @ 0x18036CD83
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180179E60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_1_::catch_117(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 536),
                           (void *)0x82,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getappxpackageaction.cpp",
                           a4);
  return 0LL;
}
