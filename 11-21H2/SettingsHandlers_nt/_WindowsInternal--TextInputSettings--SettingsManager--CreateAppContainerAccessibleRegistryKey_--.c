/*
 * XREFs of _WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey_::_1_::catch$12 @ 0x18024BC7F
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800233D8 (-Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey_::_1_::catch_12(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0x21A,
                           (int)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
                           a4);
  return 0LL;
}
