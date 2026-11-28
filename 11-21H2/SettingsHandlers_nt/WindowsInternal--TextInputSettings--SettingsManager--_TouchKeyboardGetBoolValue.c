/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue @ 0x18021DA60
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCapReader @ 0x18021CA20 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableAutoCapReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableAutoCorrectionReader @ 0x18021CAF0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableAutoCorrectionReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertPeriodReader @ 0x18021CB10 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableInsertPeriodReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableInsertSpaceReader @ 0x18021CB30 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnableInsertSpaceReader.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnablePredictionReader @ 0x18021CCF0 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardEnablePredictionReader.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18021B154 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::_TouchKeyboardGetBoolValue(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  bool DWORDFromRegistryValue; // al
  int v6; // ecx
  char result; // al
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  DWORDFromRegistryValue = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                             a3,
                             L"TabletTip\\1.7",
                             a1,
                             (__int64)&v10);
  v6 = 0;
  if ( DWORDFromRegistryValue )
  {
    LOBYTE(v6) = v10 != 0;
    if ( *(_DWORD *)a4 == 3 )
    {
      *(_DWORD *)a4 = 1;
    }
    else if ( *(_DWORD *)a4 != 1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        69LL,
        (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL,
        v8);
    }
  }
  else
  {
    if ( *(_DWORD *)a4 == 3 )
    {
      *(_DWORD *)a4 = 1;
    }
    else if ( *(_DWORD *)a4 != 1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        69LL,
        (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL,
        v8);
    }
    v6 = 1;
  }
  *(_DWORD *)(a4 + 4) = v6;
  result = 1;
  *(_BYTE *)(a4 + 40) = 1;
  return result;
}
