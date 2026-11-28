/*
 * XREFs of ??0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_W0@Z @ 0x18021A0DC
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__ @ 0x18000A170 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_commonRegistryE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?_Reset_move@?$_Func_class@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@std@@IEAAX$$QEAV12@@Z @ 0x18021D8E0 (-_Reset_move@-$_Func_class@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsIntern.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *__fastcall WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
        WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry *this,
        const wchar_t *a2,
        const wchar_t *a3)
{
  _BYTE *v5; // rdx
  void ***v6; // rdx
  _BYTE *v7; // rdx
  void ***v8; // rdx
  void **v10; // [rsp+28h] [rbp-39h] BYREF
  const wchar_t *v11; // [rsp+30h] [rbp-31h]
  void ***v12; // [rsp+60h] [rbp-1h]
  _BYTE v13[56]; // [rsp+68h] [rbp+7h] BYREF
  _BYTE *v14; // [rsp+A0h] [rbp+3Fh]

  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  v14 = 0LL;
  *(_QWORD *)this = a2;
  v10 = &std::_Func_impl_no_alloc<_lambda_5077102d9d572d7b1738bc9351b7d376_,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v11 = a3;
  v12 = &v10;
  std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::_Reset_move(
    v13,
    &v10);
  std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::_Reset_move(
    &v10,
    (char *)this + 8);
  std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::_Reset_move(
    (char *)this + 8,
    v13);
  if ( v14 )
  {
    v5 = v13;
    LOBYTE(v5) = v14 != v13;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v14 + 32LL))(v14, v5);
  }
  if ( v12 )
  {
    v6 = &v10;
    LOBYTE(v6) = v12 != &v10;
    ((void (__fastcall *)(void ***, void ***))(*v12)[4])(v12, v6);
  }
  v14 = 0LL;
  v10 = &std::_Func_impl_no_alloc<_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  v11 = a3;
  v12 = &v10;
  std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::_Reset_move(
    v13,
    &v10);
  std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::_Reset_move(
    &v10,
    (char *)this + 72);
  std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::_Reset_move(
    (char *)this + 72,
    v13);
  if ( v14 )
  {
    v7 = v13;
    LOBYTE(v7) = v14 != v13;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v14 + 32LL))(v14, v7);
  }
  if ( v12 )
  {
    v8 = &v10;
    LOBYTE(v8) = v12 != &v10;
    ((void (__fastcall *)(void ***, void ***))(*v12)[4])(v12, v8);
  }
  return this;
}
