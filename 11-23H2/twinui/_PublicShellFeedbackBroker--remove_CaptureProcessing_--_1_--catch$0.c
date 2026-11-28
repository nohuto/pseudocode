/*
 * XREFs of _PublicShellFeedbackBroker::remove_CaptureProcessing_::_1_::catch$0 @ 0x18025EB8C
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018143C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::remove_CaptureProcessing_::_1_::catch_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x1A6,
                           (int)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
                           a4);
  return 0LL;
}
