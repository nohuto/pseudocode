/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction @ 0x18021B9B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18021B154 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseKeyboardLayoutReaderFunction(
        __int64 a1,
        __int64 a2)
{
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+40h] [rbp+18h] BYREF

  if ( !WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
          a1,
          L"Input\\Locales\\loc_0411\\Settings",
          (__int64)L"LayoutFileId",
          (__int64)&v6) )
    return 0;
  if ( v6 )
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
        (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL,
        v4);
    }
    *(_DWORD *)(a2 + 4) = 1;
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
        (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL,
        v4);
    }
    *(_DWORD *)(a2 + 4) = 0;
  }
  *(_BYTE *)(a2 + 40) = 1;
  return 1;
}
