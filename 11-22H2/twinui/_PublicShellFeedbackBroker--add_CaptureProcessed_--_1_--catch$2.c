/*
 * XREFs of _PublicShellFeedbackBroker::add_CaptureProcessed_::_1_::catch$2 @ 0x18025EF2F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801819AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::add_CaptureProcessed_::_1_::catch_2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x183,
                           (int)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           a4);
  return 0LL;
}
