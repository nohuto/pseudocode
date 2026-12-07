/*
 * XREFs of _ApplicationContainerActivationPolicy::RuntimeClassInitialize_::_1_::catch$0_0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall ApplicationContainerActivationPolicy::RuntimeClassInitialize_::_1_::catch_0_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x30,
                           (__int64)"pcshell\\twinui\\vailactivation\\lib\\applicationcontaineractivation.cpp",
                           a4);
  return 0LL;
}
