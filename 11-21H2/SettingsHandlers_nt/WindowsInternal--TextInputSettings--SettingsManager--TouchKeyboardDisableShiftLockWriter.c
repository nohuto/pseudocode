/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockWriter @ 0x18021C950
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEB_WPEAPEAUHKEY__@@@Z @ 0x18021A9F4 (-CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJP.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18021B154 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z @ 0x18021C26C (-RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18021D7B8 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockWriter(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  int AppContainerAccessibleRegistryKey; // eax
  HKEY *v4; // r8
  wchar_t *v5; // r9
  HKEY v6; // rdx
  const wchar_t *v7; // r9
  unsigned int v8; // r8d
  int v10; // [rsp+20h] [rbp-28h]
  unsigned int v11; // [rsp+20h] [rbp-28h]
  HKEY hKey[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v14; // [rsp+60h] [rbp+18h] BYREF
  char v15; // [rsp+68h] [rbp+20h] BYREF

  if ( *a3 != 1 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      97LL,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL,
      v10);
  v14 = a3[1] == 0;
  LOBYTE(AppContainerAccessibleRegistryKey) = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                                                a1,
                                                L"Input\\Settings",
                                                (__int64)L"TouchKeyboard_EnableShiftLock",
                                                (__int64)&v15);
  if ( (_BYTE)AppContainerAccessibleRegistryKey )
  {
    hKey[0] = 0LL;
    AppContainerAccessibleRegistryKey = WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
                                          (RegHelpers *)L"Software\\Microsoft\\TabletTip\\1.7",
                                          (wchar_t *)hKey,
                                          v4,
                                          v5);
    if ( AppContainerAccessibleRegistryKey >= 0 )
    {
      AppContainerAccessibleRegistryKey = RegHelpers::RegSetKeyValueW(hKey[0], v6, L"EnableShiftLock", v7, &v14);
      if ( AppContainerAccessibleRegistryKey )
        wil::details::in1diag3::_FailFast_Win32(
          retaddr,
          (void *)0x231,
          v8,
          (const char *)(unsigned int)AppContainerAccessibleRegistryKey,
          v11);
    }
    if ( hKey[0] )
      LOBYTE(AppContainerAccessibleRegistryKey) = RegCloseKey(hKey[0]);
  }
  return AppContainerAccessibleRegistryKey;
}
