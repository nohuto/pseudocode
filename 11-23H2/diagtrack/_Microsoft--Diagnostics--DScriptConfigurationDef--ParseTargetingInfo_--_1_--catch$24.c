/*
 * XREFs of _Microsoft::Diagnostics::DScriptConfigurationDef::ParseTargetingInfo_::_1_::catch$24 @ 0x1803609D6
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180179E60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DScriptConfigurationDef::ParseTargetingInfo_::_1_::catch_24(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 264),
                           (void *)0x96,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\configurations\\dscriptconfiguration.cpp",
                           a4);
  return 0LL;
}
