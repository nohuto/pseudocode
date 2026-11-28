/*
 * XREFs of _GetPidlsFromTaskbarLayout_::_1_::catch$49 @ 0x180188E4A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18027544C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall GetPidlsFromTaskbarLayout_::_1_::catch_49(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 104) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 1096),
                            (void *)0xDD,
                            (unsigned int)"shell\\shell32\\pinnedlist.cpp",
                            a4);
  return 0LL;
}
