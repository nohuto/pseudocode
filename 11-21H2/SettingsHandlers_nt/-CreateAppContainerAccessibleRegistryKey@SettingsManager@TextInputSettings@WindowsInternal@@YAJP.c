/*
 * XREFs of ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEB_WPEAPEAUHKEY__@@@Z @ 0x18021A9F4
 * Callers:
 *     ?SetValue@VoiceTypingKeyEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BC3C0 (-SetValue@VoiceTypingKeyEnabled@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     SystemSettings::DataModel::__SetValue @ 0x1800BCE30 (SystemSettings--DataModel--__SetValue.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableWriter @ 0x18021C7B4 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockWriter @ 0x18021C950 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardDisableShiftLockWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapWriter @ 0x18021CA40 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableAutoCapWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackWriter @ 0x18021CC20 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableKeyAudioFeedbackWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableShiftLockWriter @ 0x18021CDE0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableShiftLockWriter.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800470F0 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::EnsureAppContainerAccesses @ 0x18021AD0C (WindowsInternal--TextInputSettings--SettingsManager--EnsureAppContainerAccesses.c)
 *     ?RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEB_WPEA_WKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@Z @ 0x18021BF94 (-RegCreateKeyExW@RegHelpers@@YAJPEAUHKEY__@@PEB_WPEA_WKKPEAU_SECURITY_ATTRIBUTES@@PEAPEAU2@PEAK@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
        RegHelpers *lpSubKey,
        wchar_t *a2,
        HKEY *a3,
        wchar_t *a4)
{
  unsigned int v6; // eax
  unsigned int v7; // ebx
  int v9; // eax
  unsigned int v10; // [rsp+20h] [rbp-38h]
  unsigned int v11; // [rsp+28h] [rbp-30h]
  unsigned int *v12; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  HKEY v14; // [rsp+68h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF

  *(_QWORD *)a2 = 0LL;
  LODWORD(v14) = 0;
  hKey = 0LL;
  v6 = RegHelpers::RegCreateKeyExW(
         lpSubKey,
         (HKEY)lpSubKey,
         (const wchar_t *)a3,
         a4,
         v10,
         v11,
         (struct _SECURITY_ATTRIBUTES *)&hKey,
         &v14,
         v12);
  if ( v6 )
  {
    v7 = wil::details::in1diag3::Return_Win32(
           retaddr,
           528LL,
           (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
           (const char *)v6);
    if ( hKey )
      RegCloseKey(hKey);
LABEL_4:
    RegDeleteKeyExW(HKEY_CURRENT_USER, (LPCWSTR)lpSubKey, 0, 0);
    return v7;
  }
  v9 = WindowsInternal::TextInputSettings::SettingsManager::EnsureAppContainerAccesses(hKey);
  v7 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x212,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\registrysettings.cpp",
      (const char *)(unsigned int)v9);
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_4;
  }
  *(_QWORD *)a2 = hKey;
  return 0LL;
}
