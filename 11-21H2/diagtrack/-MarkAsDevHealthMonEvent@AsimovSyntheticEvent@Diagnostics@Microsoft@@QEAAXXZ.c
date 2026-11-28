/*
 * XREFs of ?MarkAsDevHealthMonEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180159FFC
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800E2300 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18011D1FC (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18009159C (-StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@$$CBUP.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ??0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800B9B14 (--0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ?GetDhmTenantToken@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015A110 (-GetDhmTenantToken@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::MarkAsDevHealthMonEvent(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this)
{
  std::_Ref_count_base *v2; // rbx
  __int64 v3; // rcx
  _QWORD v4[2]; // [rsp+20h] [rbp-49h] BYREF
  __int128 v5; // [rsp+30h] [rbp-39h]
  __int128 v6; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v7[4]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v8[4]; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v9[32]; // [rsp+90h] [rbp+27h] BYREF

  *((_OWORD *)this + 64) = s_DevHealthMonGroupId;
  v6 = s_DevHealthMonGroupId;
  std::wstring::wstring(v7, (__m128i *)&Microsoft::Diagnostics::DevHealthMonTenant::k_heartBeatName);
  std::wstring::wstring(v8, (__m128i *)&Microsoft::Diagnostics::DevHealthMonTenant::k_shortName);
  Microsoft::Diagnostics::DevHealthMonTenant::GetDhmTenantToken(v9);
  v2 = (std::_Ref_count_base *)operator new(0x80uLL);
  *(_OWORD *)v2 = 0LL;
  *((_DWORD *)v2 + 2) = 1;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
  Microsoft::Diagnostics::ProviderGroupInfo::ProviderGroupInfo((__int64)v2 + 16, (__int64)&v6);
  v4[0] = v3;
  v4[1] = v2;
  v5 = 0LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::StampGroupInfoAndToken((__int64)this, (__int64)v4);
  std::_Ref_count_base::_Decref(v2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v7);
}
