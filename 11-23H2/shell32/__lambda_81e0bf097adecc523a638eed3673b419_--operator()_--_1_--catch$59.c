/*
 * XREFs of __lambda_81e0bf097adecc523a638eed3673b419_::operator()_::_1_::catch$59 @ 0x1801376F5
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18027544C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _lambda_81e0bf097adecc523a638eed3673b419_::operator()_::_1_::catch_59(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 160) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 296),
                            (void *)0x134,
                            (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\RegistryVerbArray.cpp",
                            a4);
  return 0LL;
}
