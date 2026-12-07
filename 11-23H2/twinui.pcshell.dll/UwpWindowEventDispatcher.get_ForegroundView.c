/*
 * XREFs of ?get_ForegroundView@UwpWindowEventDispatcher@@UEAAJPEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

void __fastcall __noreturn UwpWindowEventDispatcher::get_ForegroundView(
        UwpWindowEventDispatcher *this,
        unsigned int *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    2464LL,
    (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
    a4);
}
