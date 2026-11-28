/*
 * XREFs of _Microsoft::Diagnostics::RunExeWithArgsActionDef::PopulatePermissions_::_1_::catch$25 @ 0x18032D7FE
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180190310 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::PopulatePermissions_::_1_::catch_25(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 456),
    (void *)0x82,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\runexewithargsaction.cpp",
    a4);
  return 0LL;
}
