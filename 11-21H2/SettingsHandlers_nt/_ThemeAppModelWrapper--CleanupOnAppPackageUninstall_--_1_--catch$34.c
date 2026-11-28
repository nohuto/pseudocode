/*
 * XREFs of _ThemeAppModelWrapper::CleanupOnAppPackageUninstall_::_1_::catch$34 @ 0x18024C343
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800233D8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall ThemeAppModelWrapper::CleanupOnAppPackageUninstall_::_1_::catch_34(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 712),
                           (void *)0x259,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\themeap"
                                "pmodelwrapper.cpp",
                           a4);
  return 0LL;
}
