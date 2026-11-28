/*
 * XREFs of _Microsoft::Diagnostics::GetContainerMemoryStateActionDef::Execute_::_1_::catch$24 @ 0x18036ED98
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18017A5D0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetContainerMemoryStateActionDef::Execute_::_1_::catch_24(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 312),
                           (void *)0x67,
                           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getcontainermemorystateaction.cpp",
                           a4);
  return 0LL;
}
