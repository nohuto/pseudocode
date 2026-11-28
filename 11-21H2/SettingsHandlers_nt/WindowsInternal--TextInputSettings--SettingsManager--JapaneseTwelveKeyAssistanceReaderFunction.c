/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction @ 0x18021BBB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18021B154 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction(
        __int64 a1,
        __int64 a2)
{
  int v4; // edx
  char result; // al
  int v6; // ecx
  int v7; // ecx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+40h] [rbp+18h] BYREF

  if ( !WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
          a1,
          L"TabletTip\\1.7",
          (__int64)L"EnableMultiTap",
          (__int64)&v10) )
  {
    if ( !WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
            a1,
            L"Input\\Locales\\loc_0411\\Settings",
            (__int64)L"12KeyAssistance",
            (__int64)&v10) )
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
          v8);
      }
      *(_DWORD *)(a2 + 4) = 1;
      result = 0;
      goto LABEL_41;
    }
    v6 = v10;
    if ( (unsigned int)v10 < 2 )
    {
      if ( v10 <= 0 )
        v6 = 0;
      if ( !v6 )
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
            (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistry"
                     "SettingsBaseImpl.h",
            (const char *)0x8007065DLL,
            v8);
        }
        *(_DWORD *)(a2 + 4) = 0;
        goto LABEL_24;
      }
      v7 = v6 - 1;
      if ( !v7 )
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
            (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistry"
                     "SettingsBaseImpl.h",
            (const char *)0x8007065DLL,
            v8);
        }
        *(_DWORD *)(a2 + 4) = 1;
        goto LABEL_24;
      }
      if ( v7 != 1 )
        return 1;
    }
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
        v8);
    }
    *(_DWORD *)(a2 + 4) = 2;
LABEL_24:
    *(_BYTE *)(a2 + 40) = 1;
    return 1;
  }
  if ( v10 )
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
        v8);
    }
    v4 = 1;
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
        v8);
    }
    v4 = 2;
  }
  *(_DWORD *)(a2 + 4) = v4;
  result = 1;
LABEL_41:
  *(_BYTE *)(a2 + 40) = 1;
  return result;
}
