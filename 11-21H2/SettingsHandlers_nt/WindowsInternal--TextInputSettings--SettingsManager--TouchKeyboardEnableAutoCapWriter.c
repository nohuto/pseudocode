/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapWriter @ 0x18021CA40
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEB_WPEAPEAUHKEY__@@@Z @ 0x18021A9F4 (-CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJP.c)
 *     ?RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z @ 0x18021C26C (-RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18021D7B8 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
LSTATUS __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapWriter(
        __int64 a1,
        _DWORD *a2,
        HKEY *a3,
        wchar_t *a4)
{
  LSTATUS result; // eax
  HKEY v5; // rdx
  const wchar_t *v6; // r9
  unsigned int v7; // r8d
  int v8; // [rsp+20h] [rbp-18h]
  unsigned int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  if ( *a2 != 1 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      97LL,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL,
      v8);
  v11 = a2[1];
  hKey = 0LL;
  result = WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
             (RegHelpers *)L"Software\\Microsoft\\TabletTip\\1.7",
             (wchar_t *)&hKey,
             a3,
             a4);
  if ( result >= 0 )
  {
    result = RegHelpers::RegSetKeyValueW(hKey, v5, L"EnableAutoShiftEngage", v6, &v11);
    if ( result )
      wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x373, v7, (const char *)(unsigned int)result, v9);
  }
  if ( hKey )
    return RegCloseKey(hKey);
  return result;
}
