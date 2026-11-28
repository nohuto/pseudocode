/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction @ 0x180294E40
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue @ 0x18029469C (WindowsInternal--TextInputSettings--SettingsManager--GetDWORDFromRegistryValue.c)
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z @ 0x1802955F0 (-SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::JapaneseTwelveKeyAssistanceReaderFunction(
        __int64 a1,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a2)
{
  unsigned int v4; // edx
  int v6; // ecx
  int v7; // ecx
  int v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0;
  if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a1,
         L"TabletTip\\1.7",
         (__int64)L"EnableMultiTap",
         (__int64)&v8) )
  {
    v4 = 2 - (v8 != 0);
    goto LABEL_3;
  }
  if ( WindowsInternal::TextInputSettings::SettingsManager::GetDWORDFromRegistryValue(
         a1,
         L"Input\\Locales\\loc_0411\\Settings",
         (__int64)L"12KeyAssistance",
         (__int64)&v8) )
  {
    v6 = v8;
    if ( (unsigned int)v8 < 2 )
    {
      if ( v8 <= 0 )
        v6 = 0;
      if ( !v6 )
      {
        v4 = 0;
        goto LABEL_3;
      }
      v7 = v6 - 1;
      if ( !v7 )
      {
        v4 = 1;
        goto LABEL_3;
      }
      if ( v7 != 1 )
        return 1;
    }
    v4 = 2;
LABEL_3:
    WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a2, v4);
    return 1;
  }
  WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a2, 1u);
  return 0;
}
