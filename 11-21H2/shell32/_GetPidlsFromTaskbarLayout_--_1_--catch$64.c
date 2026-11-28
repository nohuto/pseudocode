/*
 * XREFs of _GetPidlsFromTaskbarLayout_::_1_::catch$64 @ 0x180152EFE
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180214EE0 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall GetPidlsFromTaskbarLayout_::_1_::catch_64(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 112) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 1096),
                            (void *)0xE8,
                            (unsigned int)"shell\\shell32\\pinnedlist.cpp",
                            a4);
  return 0LL;
}
