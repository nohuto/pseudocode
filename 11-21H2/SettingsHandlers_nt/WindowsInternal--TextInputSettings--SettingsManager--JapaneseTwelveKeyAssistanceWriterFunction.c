/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction @ 0x18021BDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18021B154 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry @ 0x18021C458 (WindowsInternal--TextInputSettings--SettingsManager--SetDWORDToRegistry.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceWriterFunction(
        __int64 a1,
        _DWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+38h] [rbp+10h] BYREF

  if ( *a2 != 1 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      97LL,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL,
      v6);
  v3 = a2[1];
  v4 = 2;
  if ( v3 != 2 )
  {
    if ( v3 == 1 )
    {
      v4 = 1;
    }
    else
    {
      if ( v3 )
        return v3;
      v4 = 0;
    }
  }
  LOBYTE(v3) = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                 a1,
                 L"Input\\Locales\\loc_0411\\Settings",
                 (__int64)L"12KeyAssistance",
                 (__int64)&v8);
  if ( (_BYTE)v3 && v4 != v8 )
    LOBYTE(v3) = WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry(
                   a1,
                   L"Input\\Locales\\loc_0411\\Settings",
                   L"12KeyAssistance",
                   v4);
  return v3;
}
