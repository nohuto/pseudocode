/*
 * XREFs of ?ApplyAggregationSettingsCloudOverrides@ETWTriggerInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180148BDC
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N@Z @ 0x1800669B0 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18002CBFC (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180069D7C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::ApplyAggregationSettingsCloudOverrides(
        Microsoft::Diagnostics::ETWTriggerInst *this)
{
  __int64 v2; // rax
  __m128i v3; // rdi
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  _QWORD *v9; // rcx
  __int64 v10; // rax
  __m128i v11; // rdi
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  const char *v16; // r9
  struct Microsoft::Diagnostics::SettingsManager *v17; // rax
  _QWORD *v18; // rcx
  __m128i v19; // [rsp+28h] [rbp-49h] BYREF
  int v20; // [rsp+38h] [rbp-39h] BYREF
  _QWORD Src[2]; // [rsp+40h] [rbp-31h] BYREF
  __int64 v22; // [rsp+50h] [rbp-21h]
  unsigned __int64 v23; // [rsp+58h] [rbp-19h]
  _QWORD v24[4]; // [rsp+60h] [rbp-11h] BYREF
  _QWORD v25[4]; // [rsp+80h] [rbp+Fh] BYREF
  _QWORD v26[4]; // [rsp+A0h] [rbp+2Fh] BYREF

  v2 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 56LL))(this);
  v3.m128i_i64[0] = v2 + 16;
  v3.m128i_i64[1] = *(_QWORD *)(v2 + 32);
  if ( *(_QWORD *)(v2 + 40) >= 8uLL )
    v3.m128i_i64[0] = *(_QWORD *)v3.m128i_i64[0];
  v4 = std::wstring::wstring(v24, L"Agg_PeriodMinutes.");
  v19 = v3;
  Microsoft::Diagnostics::operator+(Src, (__int64)v4, &v19);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
  v20 = 0;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v5,
                      v6,
                      v7);
  v9 = Src;
  if ( v23 >= 8 )
    v9 = (_QWORD *)Src[0];
  v19.m128i_i64[0] = (__int64)v9;
  v19.m128i_i64[1] = v22;
  if ( Microsoft::Diagnostics::SettingsManager::GetSetting(
         (__int64)SettingsManager,
         (__int128 *)v19.m128i_i8,
         (__int64)&v20) )
  {
    *((_DWORD *)this + 200) = 60000 * v20;
  }
  v10 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 56LL))(this);
  v11.m128i_i64[0] = v10 + 16;
  v11.m128i_i64[1] = *(_QWORD *)(v10 + 32);
  if ( *(_QWORD *)(v10 + 40) >= 8uLL )
    v11.m128i_i64[0] = *(_QWORD *)v11.m128i_i64[0];
  v12 = std::wstring::wstring(v26, L"Agg_MaxEvents.");
  v19 = v11;
  v13 = Microsoft::Diagnostics::operator+(v25, (__int64)v12, &v19);
  std::wstring::operator=((__int64)Src, (__int64)v13);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
  v17 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
          v14,
          v15,
          v16);
  v18 = Src;
  if ( v23 >= 8 )
    v18 = (_QWORD *)Src[0];
  v19.m128i_i64[0] = (__int64)v18;
  v19.m128i_i64[1] = v22;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)v17, (__int128 *)v19.m128i_i8, (__int64)this + 804);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
