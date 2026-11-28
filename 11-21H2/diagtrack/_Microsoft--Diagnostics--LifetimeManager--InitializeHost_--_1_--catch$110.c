/*
 * XREFs of _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::catch$110 @ 0x18031C606
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180190310 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::catch_110(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 4408),
    (void *)0x233,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
    a4);
  return 0LL;
}
