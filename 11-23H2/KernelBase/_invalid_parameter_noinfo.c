/*
 * XREFs of _invalid_parameter_noinfo @ 0x18016D3E8
 * Callers:
 *     memcpy_s_0 @ 0x18006CC74 (memcpy_s_0.c)
 *     memcpy_s_1 @ 0x1800EAAD0 (memcpy_s_1.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180131174 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __cdecl __noreturn invalid_parameter_noinfo()
{
  const char *v0; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    31LL,
    (__int64)"mincore\\testinproduction\\lib\\crthandlers.cpp",
    v0);
}
