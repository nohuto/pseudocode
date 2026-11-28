/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_ef4b09531d6e186c50704d86f96aec97_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@345@@std@@EEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@456@@Z @ 0x180249630
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ @ 0x180247C48 (-GetDwordValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAKXZ.c)
 *     ?GetStrValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180247F90 (-GetStrValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEBAAEBV-$basic_str.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry @ 0x180248890 (WindowsInternal--TextInputSettings--SettingsManager--SetDWORDToRegistry.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::SetStringToRegistry @ 0x1802489DC (WindowsInternal--TextInputSettings--SettingsManager--SetStringToRegistry.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_ef4b09531d6e186c50704d86f96aec97_,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::_Do_call(
        __int64 a1,
        __int64 *a2,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a3)
{
  __int64 v4; // rdi
  unsigned int DwordValue; // eax
  _QWORD *StrValue; // rax

  v4 = *a2;
  if ( *(_DWORD *)a3 == 1 )
  {
    DwordValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetDwordValue(a3);
    WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry(
      v4,
      *(_WORD **)(a1 + 8),
      *(_QWORD *)(a1 + 16),
      DwordValue);
  }
  else if ( *(_DWORD *)a3 == 2 )
  {
    StrValue = WindowsInternal::TextInputSettings::SettingsManager::SettingValue::GetStrValue(a3);
    if ( StrValue[3] >= 8uLL )
      StrValue = (_QWORD *)*StrValue;
    WindowsInternal::TextInputSettings::SettingsManager::SetStringToRegistry(
      v4,
      *(_WORD **)(a1 + 8),
      *(_QWORD *)(a1 + 16),
      (__int64)StrValue);
  }
}
