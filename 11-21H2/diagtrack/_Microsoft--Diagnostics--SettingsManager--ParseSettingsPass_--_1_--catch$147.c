/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::catch$147 @ 0x18031E260
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseSettingsPass_::_1_::catch_147(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 124) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 4264),
                            (void *)0xCAF,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                            a4);
  return 0LL;
}
