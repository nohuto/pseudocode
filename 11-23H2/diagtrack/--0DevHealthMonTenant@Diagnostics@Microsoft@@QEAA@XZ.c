/*
 * XREFs of ??0DevHealthMonTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BBF20
 * Callers:
 *     ??0TenantManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BAFAC (--0TenantManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_N@Z @ 0x18001FB28 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$c.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800441F0 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVISettingReceiver@23@@Z @ 0x18004421C (-RegisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ??0?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAA@XZ @ 0x180065D14 (--0-$set@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@UCaseInsensitiveLessTh.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18010AFB0 (-GetSettingsKey@Tenant@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$.c)
 *     ??$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$08@std@@V?$initializer_list@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@5@@Z @ 0x180166D68 (--$MakeEnumSet@VHeartBeatSectionFlags@EnumDetails@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??0Tenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BC0F0 (--0Tenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1802BCB58 (-SetEnabled@Tenant@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802BCC34 (-UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1802E5E74 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::DevHealthMonTenant *__fastcall Microsoft::Diagnostics::DevHealthMonTenant::DevHealthMonTenant(
        Microsoft::Diagnostics::DevHealthMonTenant *this)
{
  _QWORD *SettingsKey; // rax
  bool v3; // bl
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  bool v9; // [rsp+28h] [rbp-29h] BYREF
  __m128i v10; // [rsp+38h] [rbp-19h] BYREF
  int v11; // [rsp+48h] [rbp-9h] BYREF
  _DWORD v12[3]; // [rsp+4Ch] [rbp-5h] BYREF
  __m128i v13; // [rsp+58h] [rbp+7h] BYREF
  Microsoft::Diagnostics::DevHealthMonTenant *v14; // [rsp+68h] [rbp+17h]
  __int64 v15; // [rsp+70h] [rbp+1Fh] BYREF
  _OWORD v16[2]; // [rsp+80h] [rbp+2Fh] BYREF

  v14 = this;
  Microsoft::Diagnostics::Tenant::Tenant(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::DevHealthMonTenant::`vftable'{for `Microsoft::Diagnostics::Tenant'};
  *((_QWORD *)this + 16) = &Microsoft::Diagnostics::DevHealthMonTenant::`vftable'{for `Microsoft::Diagnostics::ISettingReceiver'};
  *((_QWORD *)this + 17) = &Microsoft::Diagnostics::DevHealthMonTenant::`vftable'{for `Microsoft::Diagnostics::IRundownProducer'};
  std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>((_QWORD *)this + 18);
  std::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>::set<std::wstring,Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate,std::allocator<std::wstring>>((_QWORD *)this + 20);
  *((_QWORD *)this + 22) = 0LL;
  *((_BYTE *)this + 184) = 1;
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 192));
  *((_BYTE *)this + 272) = 0;
  v11 = 8;
  v10.m128i_i64[0] = (__int64)&v11;
  v10.m128i_i64[1] = (__int64)v12;
  Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::EnumDetails::HeartBeatSectionFlags>(
    v12,
    (unsigned int **)&v10);
  v10 = *(__m128i *)&Microsoft::Diagnostics::DevHealthMonTenant::k_heartBeatName;
  Microsoft::Diagnostics::HeartBeat::HeartBeat((Microsoft::Diagnostics::DevHealthMonTenant *)((char *)this + 280));
  v9 = 0;
  v10.m128i_i64[0] = (__int64)L"Enabled";
  v10.m128i_i64[1] = 7LL;
  SettingsKey = Microsoft::Diagnostics::Tenant::GetSettingsKey((__int64)this, v16);
  v13 = *(__m128i *)std::wstring::operator std::wstring_view(SettingsKey, &v15);
  Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
    -2147483646LL,
    (__int128 *)v13.m128i_i8,
    (__int128 *)v10.m128i_i8,
    &v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  v3 = v9;
  Microsoft::Diagnostics::Tenant::SetEnabled(this, v9);
  if ( v3 )
  {
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v4,
                        v5,
                        v6);
    v10.m128i_i64[0] = (__int64)L"DHM";
    v10.m128i_i64[1] = 3LL;
    v13 = v10;
    Microsoft::Diagnostics::SettingsManager::RegisterSettingsReceiver(
      (__int64)SettingsManager,
      &v13,
      (__int64)this + 128);
    *((_BYTE *)this + 272) = 1;
  }
  Microsoft::Diagnostics::DevHealthMonTenant::UpdateTenantFromMdm(this);
  return this;
}
