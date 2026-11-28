/*
 * XREFs of _ResolveHostShellExecute_::_1_::catch$37 @ 0x1802753FC
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18027549C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall ResolveHostShellExecute_::_1_::catch_37(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 136),
                           (void *)0x9A5,
                           (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\execute.cpp",
                           a4);
  return 0LL;
}
