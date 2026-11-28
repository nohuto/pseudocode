/*
 * XREFs of ??0UifApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18020D03C
 * Callers:
 *     ??0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801E898C (--0UtcApiManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x1800FD2C8 (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??$_Get_size_of_n@$0FA@@std@@YA_K_K@Z @ 0x18012E2F0 (--$_Get_size_of_n@$0FA@@std@@YA_K_K@Z.c)
 *     ??0?$map@JV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@J@2@V?$allocator@U?$pair@$$CBJV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@2@@std@@QEAA@XZ @ 0x18015E334 (--0-$map@JV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@J@2@V-$alloca.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::UifApiManager *__fastcall Microsoft::Diagnostics::UifApiManager::UifApiManager(
        Microsoft::Diagnostics::UifApiManager *this)
{
  size_t size_of; // rax
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __m128i v9; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::UifApiManager::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  std::map<long,std::wstring>::map<long,std::wstring>((_QWORD *)this + 2);
  std::map<long,std::wstring>::map<long,std::wstring>((_QWORD *)this + 4);
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  size_of = std::_Get_size_of_n<80>(1uLL);
  v3 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  *((_QWORD *)this + 6) = v3;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v4,
                      v5,
                      v6);
  v9.m128i_i64[0] = (__int64)L"UifApi";
  v9.m128i_i64[1] = 6LL;
  Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver((__int64)SettingsManager, &v9, (__int64)this);
  return this;
}
