/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::ParseSettings_::_1_::catch$35 @ 0x180312B8A
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180189A2C (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseSettings_::_1_::catch_35(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 160) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 1768),
                            (void *)0xB1F,
                            (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
                            a4);
  return 0LL;
}
