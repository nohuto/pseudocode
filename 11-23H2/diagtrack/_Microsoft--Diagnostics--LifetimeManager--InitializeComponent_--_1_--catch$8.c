/*
 * XREFs of _Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch$8 @ 0x1803568C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180179E60 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::LifetimeManager::InitializeComponent_::_1_::catch_8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 376),
                           (void *)0x105,
                           (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
                           a4);
  return 0LL;
}
