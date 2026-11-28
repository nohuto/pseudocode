/*
 * XREFs of _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::catch$122 @ 0x180358A92
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180183808 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::catch_122(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 5048),
    (void *)0x2E3,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
    a4);
  return 0LL;
}
