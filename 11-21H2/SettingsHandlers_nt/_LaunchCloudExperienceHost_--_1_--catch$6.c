/*
 * XREFs of _LaunchCloudExperienceHost_::_1_::catch$6 @ 0x18023DDFA
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800233D8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall LaunchCloudExperienceHost_::_1_::catch_6(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0xCA,
                           (int)"onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h",
                           a4);
  return 0LL;
}
