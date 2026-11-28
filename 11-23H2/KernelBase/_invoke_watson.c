/*
 * XREFs of _invoke_watson @ 0x1800DFFB8
 * Callers:
 *     ?_Doraise@bad_alloc@stdext@@MEBAXXZ @ 0x1800DDA20 (-_Doraise@bad_alloc@stdext@@MEBAXXZ.c)
 *     ?_Raise@exception@stdext@@QEBAXXZ @ 0x1800DDA4C (-_Raise@exception@stdext@@QEBAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180131174 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
void __cdecl __noreturn invoke_watson(
        const wchar_t *Expression,
        const wchar_t *FunctionName,
        const wchar_t *FileName,
        unsigned int LineNo,
        uintptr_t Reserved)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    (void *)0x13,
    (unsigned int)"mincore\\testinproduction\\lib\\crthandlers.cpp",
    *(const char **)&LineNo);
}
