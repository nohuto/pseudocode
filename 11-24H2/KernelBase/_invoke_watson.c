/*
 * XREFs of _invoke_watson @ 0x180178240
 * Callers:
 *     ?_Doraise@bad_alloc@stdext@@MEBAXXZ @ 0x180176F50 (-_Doraise@bad_alloc@stdext@@MEBAXXZ.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x180176F60 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18011F040 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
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
    19LL,
    (__int64)"mincore\\testinproduction\\lib\\crthandlers.cpp",
    *(const char **)&LineNo);
}
