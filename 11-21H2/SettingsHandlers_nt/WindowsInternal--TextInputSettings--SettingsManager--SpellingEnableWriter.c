/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableWriter @ 0x18021C7B4
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableAutoCorrectionWriter @ 0x18021C610 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableAutoCorrectionWriter.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableSpellcheckingWriter @ 0x18021C7A0 (WindowsInternal--TextInputSettings--SettingsManager--SpellingEnableSpellcheckingWriter.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEB_WPEAPEAUHKEY__@@@Z @ 0x18021A9F4 (-CreateAppContainerAccessibleRegistryKey@SettingsManager@TextInputSettings@WindowsInternal@@YAJP.c)
 *     ?RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z @ 0x18021C26C (-RegSetKeyValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEBXK@Z.c)
 *     ?_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18021D7B8 (-_FailFast_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

// Hidden C++ exception states: #wind=2
LSTATUS __fastcall WindowsInternal::TextInputSettings::SettingsManager::SpellingEnableWriter(
        wchar_t *a1,
        _DWORD *a2,
        HKEY *a3,
        wchar_t *a4)
{
  LSTATUS result; // eax
  HKEY v6; // rdx
  const wchar_t *v7; // r9
  unsigned int v8; // r8d
  int v9; // [rsp+20h] [rbp-18h]
  unsigned int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v12; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  if ( *a2 != 1 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      97LL,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL,
      v9);
  v12 = a2[1];
  hKey = 0LL;
  result = WindowsInternal::TextInputSettings::SettingsManager::CreateAppContainerAccessibleRegistryKey(
             (RegHelpers *)L"Software\\Microsoft\\TabletTip\\1.7",
             (wchar_t *)&hKey,
             a3,
             a4);
  if ( result >= 0 )
  {
    result = RegHelpers::RegSetKeyValueW(hKey, v6, a1, v7, &v12);
    if ( result )
      wil::details::in1diag3::_FailFast_Win32(retaddr, (void *)0x3D3, v8, (const char *)(unsigned int)result, v10);
  }
  if ( hKey )
    return RegCloseKey(hKey);
  return result;
}
