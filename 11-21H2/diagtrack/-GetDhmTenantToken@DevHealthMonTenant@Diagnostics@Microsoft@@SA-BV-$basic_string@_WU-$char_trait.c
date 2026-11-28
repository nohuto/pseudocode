/*
 * XREFs of ?GetDhmTenantToken@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015A110
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180046A4C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?MarkAsDevHealthMonEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180159FFC (-MarkAsDevHealthMonEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18002CDD4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x180081434 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180081434.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4890 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?GetDhmServiceInstance@DevHealthMonTenant@Diagnostics@Microsoft@@CA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015A2A4 (-GetDhmServiceInstance@DevHealthMonTenant@Diagnostics@Microsoft@@CA-BV-$basic_string@_WU-$char_t.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::DevHealthMonTenant::GetDhmTenantToken(__int64 a1)
{
  _QWORD *v2; // rcx
  int v3; // edi
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rdi
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __m128i v13; // [rsp+20h] [rbp-59h] BYREF
  __int128 v14; // [rsp+30h] [rbp-49h] BYREF
  __int128 v15; // [rsp+40h] [rbp-39h]
  _QWORD v16[2]; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp-19h]
  unsigned __int64 v18; // [rsp+68h] [rbp-11h]
  _BYTE v19[32]; // [rsp+70h] [rbp-9h] BYREF
  _QWORD v20[4]; // [rsp+90h] [rbp+17h] BYREF

  v13.m128i_i64[0] = a1;
  Microsoft::Diagnostics::DevHealthMonTenant::GetDhmServiceInstance(v16);
  v2 = v16;
  if ( v18 >= 8 )
    v2 = (_QWORD *)v16[0];
  v3 = v17;
  v4 = v17;
  if ( v17 > 7 )
    v4 = 7LL;
  if ( !(unsigned int)_o__wcsnicmp(v2, L"Default", v4) && v3 == 7 )
    goto LABEL_12;
  *(_QWORD *)&v15 = 0LL;
  *((_QWORD *)&v15 + 1) = 7LL;
  LOWORD(v14) = 0;
  v13.m128i_i64[0] = (__int64)L"TENANTTOKEN.DHM_";
  v13.m128i_i64[1] = 16LL;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v5,
                      v6,
                      v7);
  v9 = std::wstring::wstring(v20, &v13);
  v10 = (_QWORD *)std::operator+<wchar_t>((__int64)v19, v9, v16);
  v11 = v10[2];
  if ( v10[3] >= 8uLL )
    v10 = (_QWORD *)*v10;
  v13.m128i_i64[0] = (__int64)v10;
  v13.m128i_i64[1] = v11;
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)SettingsManager, &v13, &v14);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  if ( !(_QWORD)v15 )
  {
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v14);
LABEL_12:
    std::wstring::wstring((_QWORD *)a1, Microsoft::Diagnostics::DevHealthMonTenant::k_dhmDefaultTenantToken, 0x4AuLL);
    goto LABEL_13;
  }
  *(_OWORD *)a1 = v14;
  *(_OWORD *)(a1 + 16) = v15;
  *(_QWORD *)&v15 = 0LL;
  *((_QWORD *)&v15 + 1) = 7LL;
  LOWORD(v14) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v14);
LABEL_13:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  return a1;
}
