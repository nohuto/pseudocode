/*
 * XREFs of _Microsoft::Diagnostics::AzureOneTraceActionDef::ParseFromXml_::_1_::catch$4 @ 0x18032F255
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AzureOneTraceActionDef::ParseFromXml_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 184),
                           (void *)0x5A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\azureonetraceaction.cpp",
                           a4);
  return 0LL;
}
