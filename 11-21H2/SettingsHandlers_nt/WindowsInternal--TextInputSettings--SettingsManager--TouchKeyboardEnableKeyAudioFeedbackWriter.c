/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter @ 0x18021CC20
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::EnableKeyAudioFeedbackWriter @ 0x18021AB20 (WindowsInternal--TextInputSettings--SettingsManager--EnableKeyAudioFeedbackWriter.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEB_WPEAPEAUHKEY__@@@Z @ 0x18021A9F4 (-CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJP.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18021B154 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z @ 0x18021C26C (-RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18021D7B8 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter(
        __int64 a1,
        _DWORD *a2)
{
  int AppContainerAccessibleRegistryKey; // eax
  HKEY *v3; // r8
  wchar_t *v4; // r9
  HKEY v5; // rdx
  const wchar_t *v6; // r9
  unsigned int v7; // r8d
  int v9; // [rsp+20h] [rbp-18h]
  unsigned int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v12; // [rsp+48h] [rbp+10h] BYREF
  char v13; // [rsp+50h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+20h] BYREF

  if ( *a2 != 1 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      97LL,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL,
      v9);
  v12 = a2[1];
  LOBYTE(AppContainerAccessibleRegistryKey) = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                                                a1,
                                                L"Input\\Settings",
                                                (__int64)L"TouchKeyboard_EnableKeyAudioFeedback",
                                                (__int64)&v13);
  if ( (_BYTE)AppContainerAccessibleRegistryKey )
  {
    hKey = 0LL;
    AppContainerAccessibleRegistryKey = WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
                                          (RegHelpers *)L"Software\\Microsoft\\TabletTip\\1.7",
                                          (wchar_t *)&hKey,
                                          v3,
                                          v4);
    if ( AppContainerAccessibleRegistryKey >= 0 )
    {
      AppContainerAccessibleRegistryKey = RegHelpers::RegSetKeyValueW(hKey, v5, L"EnableKeyAudioFeedback", v6, &v12);
      if ( AppContainerAccessibleRegistryKey )
        wil::details::in1diag3::_FailFast_Win32(
          retaddr,
          (void *)0x33C,
          v7,
          (const char *)(unsigned int)AppContainerAccessibleRegistryKey,
          v10);
    }
    if ( hKey )
      LOBYTE(AppContainerAccessibleRegistryKey) = RegCloseKey(hKey);
  }
  return AppContainerAccessibleRegistryKey;
}
