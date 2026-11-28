/*
 * XREFs of _Microsoft::Diagnostics::IdleCPUResource::QueryCPUData_::_1_::catch$0 @ 0x18034BBF2
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180179E60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IdleCPUResource::QueryCPUData_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 40) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x91,
                           (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\idlecpuresource.cpp",
                           a4);
  return 0LL;
}
