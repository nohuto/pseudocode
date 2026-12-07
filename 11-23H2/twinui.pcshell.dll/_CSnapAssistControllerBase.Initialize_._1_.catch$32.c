/*
 * XREFs of _CSnapAssistControllerBase::Initialize_::_1_::catch$32
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CSnapAssistControllerBase::Initialize_::_1_::catch_32(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 128) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 120),
                            (void *)0x168,
                            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
                            a4);
  return 0LL;
}
