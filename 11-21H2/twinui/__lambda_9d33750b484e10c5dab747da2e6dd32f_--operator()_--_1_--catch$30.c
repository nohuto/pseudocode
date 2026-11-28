/*
 * XREFs of __lambda_9d33750b484e10c5dab747da2e6dd32f_::operator()_::_1_::catch$30 @ 0x180280D77
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18014FF54 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_9d33750b484e10c5dab747da2e6dd32f_::operator()_::_1_::catch_30(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 488),
                           (void *)0x5AD,
                           (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
                           a4);
  return 0LL;
}
