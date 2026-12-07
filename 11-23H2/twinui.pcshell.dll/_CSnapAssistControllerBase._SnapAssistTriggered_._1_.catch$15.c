/*
 * XREFs of _CSnapAssistControllerBase::_SnapAssistTriggered_::_1_::catch$15
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall CSnapAssistControllerBase::_SnapAssistTriggered_::_1_::catch_15(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 200) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 136),
                            (void *)0x391,
                            (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
                            a4);
  return 0LL;
}
