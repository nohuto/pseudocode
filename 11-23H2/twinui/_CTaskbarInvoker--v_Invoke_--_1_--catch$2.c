/*
 * XREFs of _CTaskbarInvoker::v_Invoke_::_1_::catch$2 @ 0x180106E7B
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18018143C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall CTaskbarInvoker::v_Invoke_::_1_::catch_2(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x72,
                           (unsigned int)"shell\\twinui\\edgeui\\lib\\desktopedgeinvoker.cpp",
                           a4);
  return 0LL;
}
