/*
 * XREFs of ?NotifyReceivers@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011D69C
 * Callers:
 *     ?RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@VLoadSettings@23@@Z @ 0x180126260 (-RefreshFromDisk@SettingsManager@Diagnostics@Microsoft@@QEAAXPEAV-$vector@V-$basic_string@_WU-$c.c)
 *     ?LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z @ 0x1801C1180 (-LoadSettingsFromHost@SettingsManager@Diagnostics@Microsoft@@QEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180042AB0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_180042AB0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SettingsManager::NotifyReceivers(Microsoft::Diagnostics::SettingsManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rsi
  __int64 ***v3; // rdi
  __int64 **i; // rbx
  __m128i v5; // [rsp+20h] [rbp-28h] BYREF
  char *v6; // [rsp+30h] [rbp-18h]
  char v7; // [rsp+38h] [rbp-10h]
  __int32 v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = *((_DWORD *)this + 278);
  v5.m128i_i64[0] = (__int64)L"SettingsManager_SettingsDownloadTimeoutMillis";
  v5.m128i_i64[1] = 45LL;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)this, &v5, (__int64)&v8);
  _InterlockedExchange((volatile __int32 *)this + 278, v8);
  v2 = (Microsoft::Diagnostics::SettingsManager *)((char *)this + 72);
  v6 = (char *)this + 72;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 72));
  v7 = 1;
  v3 = (__int64 ***)*((_QWORD *)this + 1);
  for ( i = *v3; i != (__int64 **)v3; i = (__int64 **)*i )
    (*(void (__fastcall **)(__int64 *))(*i[6] + 24))(i[6]);
  _Mtx_unlock(v2);
}
