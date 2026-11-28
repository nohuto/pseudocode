/*
 * XREFs of ??0RegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_W00@Z @ 0x18021A36C
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_registryEntryTable__ @ 0x18000A420 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_registryEntryTa.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?_Reset_move@?$_Func_class@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@std@@IEAAX$$QEAV12@@Z @ 0x18021D8E0 (-_Reset_move@-$_Func_class@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsIntern.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *__fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry::RegistryEntry(
        WindowsInternal::TextInputSettings::SettingsManager::RegistryEntry *this,
        const wchar_t *a2,
        const wchar_t *a3,
        const wchar_t *a4)
{
  _BYTE *v7; // rdx
  void ***v8; // rdx
  _BYTE *v9; // rdx
  void ***v10; // rdx
  __int128 v12; // [rsp+20h] [rbp-59h]
  __int128 v13; // [rsp+20h] [rbp-59h]
  void **v14; // [rsp+30h] [rbp-49h] BYREF
  __int128 v15; // [rsp+38h] [rbp-41h]
  void ***v16; // [rsp+68h] [rbp-11h]
  _BYTE v17[56]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE *v18; // [rsp+A8h] [rbp+2Fh]

  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  v18 = 0LL;
  *(_QWORD *)this = a2;
  *(_QWORD *)&v12 = a3;
  *((_QWORD *)&v12 + 1) = a4;
  v14 = &std::_Func_impl_no_alloc<_lambda_66e6e812235a6f796abba107dcc20df7_,bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::`vftable';
  v16 = &v14;
  v15 = v12;
  std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::_Reset_move(
    v17,
    &v14);
  std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::_Reset_move(
    &v14,
    (char *)this + 8);
  std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::_Reset_move(
    (char *)this + 8,
    v17);
  if ( v18 )
  {
    v7 = v17;
    LOBYTE(v7) = v18 != v17;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v18 + 32LL))(v18, v7);
  }
  if ( v16 )
  {
    v8 = &v14;
    LOBYTE(v8) = v16 != &v14;
    ((void (__fastcall *)(void ***, void ***))(*v16)[4])(v16, v8);
  }
  v18 = 0LL;
  v14 = &std::_Func_impl_no_alloc<_lambda_ef4b09531d6e186c50704d86f96aec97_,void,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue const &>::`vftable';
  *(_QWORD *)&v13 = a3;
  *((_QWORD *)&v13 + 1) = a4;
  v16 = &v14;
  v15 = v13;
  std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::_Reset_move(
    v17,
    &v14);
  std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::_Reset_move(
    &v14,
    (char *)this + 72);
  std::_Func_class<bool,WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *,wchar_t const *,WindowsInternal::TextInputSettings::SettingsManager::SettingValue &>::_Reset_move(
    (char *)this + 72,
    v17);
  if ( v18 )
  {
    v9 = v17;
    LOBYTE(v9) = v18 != v17;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v18 + 32LL))(v18, v9);
  }
  if ( v16 )
  {
    v10 = &v14;
    LOBYTE(v10) = v16 != &v14;
    ((void (__fastcall *)(void ***, void ***))(*v16)[4])(v16, v10);
  }
  return this;
}
