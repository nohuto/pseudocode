/*
 * XREFs of _Microsoft::Diagnostics::GetContainerMemoryStateActionDef::ParseFromXml_::_1_::catch$4 @ 0x18032F216
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetContainerMemoryStateActionDef::ParseFromXml_::_1_::catch_4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 216),
                           (void *)0xEF,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getcontainermemorystateaction.cpp",
                           a4);
  return 0LL;
}
