/*
 * XREFs of __lambda_6230d3cb42f88453a0cc0264eac1a7b5_::operator()_::_1_::catch$10 @ 0x18035F4CE
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18023A928 (-FailFast_CaughtException@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall __noreturn _lambda_6230d3cb42f88453a0cc0264eac1a7b5_::operator()_::_1_::catch_10(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::FailFast_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 280),
    (void *)0xF6,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
    a4);
}
