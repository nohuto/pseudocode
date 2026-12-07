/*
 * XREFs of _ThemeAppModelWrapper::ValidateRegistry_::_1_::catch$40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall ThemeAppModelWrapper::ValidateRegistry_::_1_::catch_40(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 108) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 1288),
                            (void *)0x121,
                            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\themeappx\\lib\\th"
                                     "emeappmodelwrapper.cpp",
                            a4);
  return 0LL;
}
