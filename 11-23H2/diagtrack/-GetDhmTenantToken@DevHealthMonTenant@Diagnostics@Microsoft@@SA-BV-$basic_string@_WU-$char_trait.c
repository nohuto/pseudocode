/*
 * XREFs of ?GetDhmTenantToken@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180155AB8
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x18003CA68 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?MarkAsDevHealthMonEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C7D30 (-MarkAsDevHealthMonEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18003B1FC (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x1800412C4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800412C4.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801372A4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?GetDhmServiceInstance@DevHealthMonTenant@Diagnostics@Microsoft@@CA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180155C44 (-GetDhmServiceInstance@DevHealthMonTenant@Diagnostics@Microsoft@@CA-BV-$basic_string@_WU-$char_t.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::DevHealthMonTenant::GetDhmTenantToken(__int64 a1)
{
  _QWORD *v2; // rcx
  int v3; // ebx
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rbx
  void *v9; // rax
  _QWORD *v10; // rax
  __m128i v12; // [rsp+20h] [rbp-69h] BYREF
  __int64 v13; // [rsp+38h] [rbp-51h] BYREF
  __int128 v14; // [rsp+48h] [rbp-41h] BYREF
  __int128 v15; // [rsp+58h] [rbp-31h]
  _QWORD v16[2]; // [rsp+68h] [rbp-21h] BYREF
  unsigned __int64 v17; // [rsp+78h] [rbp-11h]
  unsigned __int64 v18; // [rsp+80h] [rbp-9h]
  _QWORD v19[4]; // [rsp+88h] [rbp-1h] BYREF
  _BYTE v20[32]; // [rsp+A8h] [rbp+1Fh] BYREF

  v12.m128i_i64[0] = a1;
  Microsoft::Diagnostics::DevHealthMonTenant::GetDhmServiceInstance(v16);
  v2 = v16;
  if ( v18 >= 8 )
    v2 = (_QWORD *)v16[0];
  v3 = v17;
  v4 = 7LL;
  if ( v17 <= 7 )
    v4 = v17;
  if ( !(unsigned int)_o__wcsnicmp(v2, L"Default", v4) && v3 == 7 )
    goto LABEL_10;
  *(_QWORD *)&v14 = 0LL;
  *(_QWORD *)&v15 = 0LL;
  *((_QWORD *)&v15 + 1) = 7LL;
  v12.m128i_i64[0] = (__int64)L"TENANTTOKEN.DHM_";
  v12.m128i_i64[1] = 16LL;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v5,
                      v6,
                      v7);
  v9 = (void *)std::wstring::wstring((__int64)v20, (void **)&v12);
  v10 = std::operator+<wchar_t>(v19, v9, v16);
  v12 = *(__m128i *)std::wstring::operator std::wstring_view(v10, &v13);
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)SettingsManager, &v12, &v14);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  if ( !(_QWORD)v15 )
  {
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v14);
LABEL_10:
    std::wstring::wstring((_QWORD *)a1, Microsoft::Diagnostics::DevHealthMonTenant::k_dhmDefaultTenantToken, 0x4AuLL);
    goto LABEL_11;
  }
  *(_OWORD *)a1 = v14;
  *(_OWORD *)(a1 + 16) = v15;
  *(_QWORD *)&v15 = 0LL;
  *((_QWORD *)&v15 + 1) = 7LL;
  LOWORD(v14) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v14);
LABEL_11:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  return a1;
}
