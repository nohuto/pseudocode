/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseWordSuggestionReaderFunction @ 0x18021BE50
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18021B154 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseWordSuggestionReaderFunction(
        __int64 a1,
        int *a2)
{
  bool v4; // di
  int v5; // eax
  char result; // al
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a1,
         L"FingerKB\\HitTargeting\\LANG_0411",
         (__int64)L"12KeyEnabled",
         (__int64)&v9) )
  {
    v4 = v9 != 0;
  }
  WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
    a1,
    L"FingerKB\\HitTargeting\\LANG_0411",
    (__int64)L"Enabled",
    (__int64)&v9);
  if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a1,
         L"Input\\Locales\\loc_0411\\Settings",
         (__int64)L"FuzzyInputEnabled",
         (__int64)&v9)
    && v9 )
  {
    if ( *a2 == 3 )
    {
      *a2 = 1;
    }
    else if ( *a2 != 1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        69LL,
        (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL,
        v7);
    }
    a2[1] = 2;
  }
  else
  {
    v5 = *a2;
    if ( v4 )
    {
      if ( v5 == 3 )
      {
        *a2 = 1;
      }
      else if ( v5 != 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          69LL,
          (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySe"
                   "ttingsBaseImpl.h",
          (const char *)0x8007065DLL,
          v7);
      }
      a2[1] = 1;
    }
    else
    {
      if ( v5 == 3 )
      {
        *a2 = 1;
      }
      else if ( v5 != 1 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          69LL,
          (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySe"
                   "ttingsBaseImpl.h",
          (const char *)0x8007065DLL,
          v7);
      }
      a2[1] = 0;
    }
  }
  result = 1;
  *((_BYTE *)a2 + 40) = 1;
  return result;
}
