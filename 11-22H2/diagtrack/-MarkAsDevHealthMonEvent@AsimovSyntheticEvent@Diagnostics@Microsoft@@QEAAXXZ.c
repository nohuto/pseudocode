/*
 * XREFs of ?MarkAsDevHealthMonEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C4520
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800EC6C4 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18017B040 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18002E350 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180043654 (-StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@$$CBUP.c)
 *     ??0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800C5374 (--0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ?GetDhmTenantToken@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180156168 (-GetDhmTenantToken@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::MarkAsDevHealthMonEvent(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this)
{
  __int64 (__fastcall ***v2)(); // rbx
  __int64 v3; // rcx
  _QWORD v4[2]; // [rsp+28h] [rbp-49h] BYREF
  __int128 v5; // [rsp+38h] [rbp-39h]
  __int128 v6; // [rsp+48h] [rbp-29h] BYREF
  void *v7[4]; // [rsp+58h] [rbp-19h] BYREF
  void *v8[4]; // [rsp+78h] [rbp+7h] BYREF
  _BYTE v9[32]; // [rsp+98h] [rbp+27h] BYREF

  *(_OWORD *)((char *)this + 1080) = s_DevHealthMonGroupId;
  v6 = s_DevHealthMonGroupId;
  v7[0] = 0LL;
  v7[2] = 0LL;
  v7[3] = (void *)7;
  std::wstring::assign(
    v7,
    Microsoft::Diagnostics::DevHealthMonTenant::k_heartBeatName,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::DevHealthMonTenant::k_heartBeatName, 8).m128i_u64[0]);
  v8[0] = 0LL;
  v8[2] = 0LL;
  v8[3] = (void *)7;
  std::wstring::assign(
    v8,
    Microsoft::Diagnostics::DevHealthMonTenant::k_shortName,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::DevHealthMonTenant::k_shortName, 8).m128i_u64[0]);
  Microsoft::Diagnostics::DevHealthMonTenant::GetDhmTenantToken(v9);
  v2 = (__int64 (__fastcall ***)())operator new(0x80uLL);
  *(_OWORD *)v2 = 0LL;
  *((_DWORD *)v2 + 2) = 1;
  *((_DWORD *)v2 + 3) = 1;
  *v2 = (__int64 (__fastcall **)())&std::_Ref_count_obj2<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
  Microsoft::Diagnostics::ProviderGroupInfo::ProviderGroupInfo(v2 + 2, &v6);
  v4[0] = v3;
  v4[1] = v2;
  v5 = 0LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::StampGroupInfoAndToken(this, v4);
  std::_Ref_count_base::_Decref(v2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v7);
}
