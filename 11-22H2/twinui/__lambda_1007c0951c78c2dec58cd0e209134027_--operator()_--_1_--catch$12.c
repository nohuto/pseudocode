/*
 * XREFs of __lambda_1007c0951c78c2dec58cd0e209134027_::operator()_::_1_::catch$12 @ 0x1800BF50E
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801819AC (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_1007c0951c78c2dec58cd0e209134027_::operator()_::_1_::catch_12(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 504),
                           (void *)0x650,
                           (unsigned int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
                           a4);
  return 0LL;
}
