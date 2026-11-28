/*
 * XREFs of ??0CommonRegistryEntry@SettingsManager@TextInputSettings@WindowsInternal@@QEAA@PEB_WV?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z@std@@V?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@234@@Z@5@@Z @ 0x18021A278
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::_dynamic_initializer_for__s_commonRegistryEntryTable__ @ 0x18000A170 (WindowsInternal--TextInputSettings--SettingsManager--_dynamic_initializer_for__s_commonRegistryE.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall WindowsInternal::TextInputSettings::SettingsManager::CommonRegistryEntry::CommonRegistryEntry(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v7; // rbp
  __int64 (__fastcall ***v8)(_QWORD, _QWORD *); // rcx
  __int64 (__fastcall ***v9)(_QWORD, __int64); // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx

  *a1 = a2;
  v7 = a1 + 1;
  a1[8] = 0LL;
  v8 = *(__int64 (__fastcall ****)(_QWORD, _QWORD *))(a3 + 56);
  if ( v8 )
    v7[7] = (**v8)(v8, v7);
  a1[16] = 0LL;
  v9 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a4 + 56);
  if ( v9 )
    a1[16] = (**v9)(v9, (__int64)(a1 + 9));
  v10 = *(_QWORD *)(a3 + 56);
  if ( v10 )
  {
    LOBYTE(a2) = v10 != a3;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, a2);
    *(_QWORD *)(a3 + 56) = 0LL;
  }
  v11 = *(_QWORD *)(a4 + 56);
  if ( v11 )
  {
    LOBYTE(a2) = v11 != a4;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, a2);
    *(_QWORD *)(a4 + 56) = 0LL;
  }
  return a1;
}
