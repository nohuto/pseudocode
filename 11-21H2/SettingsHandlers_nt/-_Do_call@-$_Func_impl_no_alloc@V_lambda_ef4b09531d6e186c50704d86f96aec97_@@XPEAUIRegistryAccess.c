/*
 * XREFs of ?_Do_call@?$_Func_impl_no_alloc@V_lambda_ef4b09531d6e186c50704d86f96aec97_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@345@@std@@EEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@456@@Z @ 0x18021D760
 * Callers:
 *     <none>
 * Callees:
 *     WindowsInternal::TextInputSettings::SettingsManager::SetStringToRegistry @ 0x18021C520 (WindowsInternal--TextInputSettings--SettingsManager--SetStringToRegistry.c)
 */

void __fastcall std::_Func_impl_no_alloc<_lambda_ef4b09531d6e186c50704d86f96aec97_,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::_Do_call(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // rax
  _QWORD *v4; // r9

  v3 = *a2;
  if ( *(_DWORD *)a3 == 1 )
  {
    WindowsInternal::TextInputSettings::SettingsManager::SetDWORDToRegistry(
      v3,
      *(_WORD **)(a1 + 8),
      *(_QWORD *)(a1 + 16),
      *(_DWORD *)(a3 + 4));
  }
  else if ( *(_DWORD *)a3 == 2 )
  {
    v4 = (_QWORD *)(a3 + 8);
    if ( *(_QWORD *)(a3 + 32) >= 8uLL )
      v4 = (_QWORD *)*v4;
    WindowsInternal::TextInputSettings::SettingsManager::SetStringToRegistry(
      v3,
      *(_WORD **)(a1 + 8),
      *(_QWORD *)(a1 + 16),
      (__int64)v4);
  }
}
