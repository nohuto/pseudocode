/*
 * XREFs of _CImmersiveWindowMessageService::RequestHotkeys_::_1_::catch$13 @ 0x1800F82C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801819AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CImmersiveWindowMessageService::RequestHotkeys_::_1_::catch_13(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 160) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 152),
                            (void *)0x162,
                            (unsigned int)"shell\\twinui\\windowmessageservice\\lib\\windowmessageservice.cpp",
                            a4);
  return 0LL;
}
