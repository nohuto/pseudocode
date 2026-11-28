/*
 * XREFs of _StateRepoHelpers::CreateStateRepositoryQuerySource_::_1_::catch$1 @ 0x18027317A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18027544C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall StateRepoHelpers::CreateStateRepositoryQuerySource_::_1_::catch_1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 104),
                           (void *)0xB8,
                           (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\staterepohelpers.h",
                           a4);
  return 0LL;
}
