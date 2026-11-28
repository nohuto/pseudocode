/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader @ 0x18021CB50
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::EnableKeyAudioFeedbackReader @ 0x18021AB10 (WindowsInternal--TextInputSettings--SettingsManager--EnableKeyAudioFeedbackReader.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18021B154 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 */

bool __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardEnableKeyAudioFeedbackReader(
        __int64 a1,
        __int64 a2)
{
  bool result; // al
  int v5; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+18h] BYREF
  int v9; // [rsp+48h] [rbp+20h] BYREF

  result = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
             a1,
             L"Input\\Settings",
             (__int64)L"TouchKeyboard_EnableKeyAudioFeedback",
             (__int64)&v9);
  if ( result )
  {
    if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
           a1,
           L"TabletTip\\1.7",
           (__int64)L"EnableKeyAudioFeedback",
           (__int64)&v8) )
    {
      if ( *(_DWORD *)a2 == 3 )
      {
        *(_DWORD *)a2 = 1;
      }
      else if ( *(_DWORD *)a2 != 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          69LL,
          (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySe"
                   "ttingsBaseImpl.h",
          (const char *)0x8007065DLL,
          v6);
      }
      v5 = v8;
    }
    else
    {
      if ( *(_DWORD *)a2 == 3 )
      {
        *(_DWORD *)a2 = 1;
      }
      else if ( *(_DWORD *)a2 != 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          69LL,
          (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySe"
                   "ttingsBaseImpl.h",
          (const char *)0x8007065DLL,
          v6);
      }
      v5 = v9;
    }
    *(_DWORD *)(a2 + 4) = v5;
    result = 1;
    *(_BYTE *)(a2 + 40) = 1;
  }
  return result;
}
