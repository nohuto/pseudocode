/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockReader @ 0x18021C860
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18021B154 (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardDisableShiftLockReader(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int v5; // edi
  char result; // al
  bool DWORDFromRegistryValue; // al
  int v8; // ecx
  int v9[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0;
  if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a1,
         L"Input\\Settings",
         (__int64)L"TouchKeyboard_EnableShiftLock",
         (__int64)&v11) )
  {
    DWORDFromRegistryValue = WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
                               a1,
                               L"TabletTip\\1.7",
                               (__int64)L"EnableShiftLock",
                               (__int64)v9);
    v8 = v11;
    if ( DWORDFromRegistryValue )
      v8 = v9[0];
    LOBYTE(v5) = v8 == 0;
    if ( *(_DWORD *)a3 == 3 )
    {
      *(_DWORD *)a3 = 1;
    }
    else if ( *(_DWORD *)a3 != 1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        69LL,
        (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL,
        v9[0]);
    }
    result = 1;
  }
  else
  {
    if ( *(_DWORD *)a3 == 3 )
    {
      *(_DWORD *)a3 = 1;
    }
    else if ( *(_DWORD *)a3 != 1 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        69LL,
        (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
        (const char *)0x8007065DLL,
        v9[0]);
    }
    result = 0;
  }
  *(_BYTE *)(a3 + 40) = 1;
  *(_DWORD *)(a3 + 4) = v5;
  return result;
}
