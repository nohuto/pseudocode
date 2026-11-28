/*
 * XREFs of _Microsoft::Diagnostics::SettingsManager::ParseSettings_::_1_::catch$34 @ 0x180312B4D
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180190310 (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::ParseSettings_::_1_::catch_34(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 1768),
    (void *)0xACD,
    (int)"onecore\\base\\telemetry\\utc\\service\\engine\\settingsmanager.cpp",
    a4);
  return 0LL;
}
