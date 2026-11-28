/*
 * XREFs of __lambda_240525c2f2cbe8f6c4df673d4123fc1e_::operator()_::_1_::catch$130 @ 0x18014BA57
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18014FF54 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_240525c2f2cbe8f6c4df673d4123fc1e_::operator()_::_1_::catch_130(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 40) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 664),
                           (void *)0x250,
                           (unsigned int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
                           a4);
  return 0LL;
}
