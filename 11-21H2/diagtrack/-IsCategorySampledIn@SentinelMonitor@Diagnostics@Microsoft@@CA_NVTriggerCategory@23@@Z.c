/*
 * XREFs of ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800B982C
 * Callers:
 *     ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B9DEC (-LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180040758 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x1800916CC (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180091860 (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800B7AF0 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B9AB4 (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z @ 0x1800B9B14 (--0ProviderGroupInfo@Diagnostics@Microsoft@@QEAA@$$QEAU012@@Z.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B9C08 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1801A33A4 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn(char a1)
{
  __int64 v1; // rdi
  __int64 v2; // rcx
  const char *v3; // r9
  __int64 v4; // r8
  const char *v5; // r9
  bool IsSampledIn; // bl
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  std::_Ref_count_base *v11; // [rsp+38h] [rbp-D0h]
  _QWORD v12[2]; // [rsp+40h] [rbp-C8h] BYREF
  double v13[4]; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v14[3]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v15[4]; // [rsp+88h] [rbp-80h] BYREF
  _WORD v16[8]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v17; // [rsp+B8h] [rbp-50h]
  __int64 v18; // [rsp+C0h] [rbp-48h]
  _WORD v19[8]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v20; // [rsp+D8h] [rbp-30h]
  __int64 v21; // [rsp+E0h] [rbp-28h]
  _BYTE v22[536]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v23[47]; // [rsp+300h] [rbp+1F8h] BYREF
  _BYTE v24[80]; // [rsp+478h] [rbp+370h] BYREF
  __int64 v25; // [rsp+4C8h] [rbp+3C0h]
  wil::details::in1diag3 *retaddr; // [rsp+530h] [rbp+428h]

  if ( !_InterlockedCompareExchange64(&qword_180404A18, 0LL, 0LL) )
    return 0;
  if ( a1 == 1 )
  {
    v1 = 0x200000000000LL;
    goto LABEL_5;
  }
  if ( a1 != 2 )
  {
    if ( a1 == 3 )
    {
      v1 = 0x800000000000LL;
      goto LABEL_5;
    }
    return 0;
  }
  v1 = 0x400000000000LL;
LABEL_5:
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v22);
  *(_OWORD *)&v14[1] = s_microsoftTelemetryGroupId;
  std::wstring::wstring(v15, (__m128i *)&off_180334540);
  v17 = 0LL;
  v18 = 7LL;
  v16[0] = 0;
  v20 = 0LL;
  v21 = 7LL;
  v19[0] = 0;
  v11 = (std::_Ref_count_base *)operator new(0x80uLL);
  *(_OWORD *)v11 = 0LL;
  *((_DWORD *)v11 + 2) = 1;
  *((_DWORD *)v11 + 3) = 1;
  *(_QWORD *)v11 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
  Microsoft::Diagnostics::ProviderGroupInfo::ProviderGroupInfo((char *)v11 + 16, &v14[1]);
  v12[0] = v2;
  v12[1] = v11;
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=(v23, v12);
  std::_Ref_count_base::_Decref(v11);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
  v25 = v1;
  if ( (__int16)qword_180404B6A == 1 )
  {
    Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
      (RTL_SRWLOCK *)qword_180404A18,
      (__int64)v13,
      (__int64)v22,
      0,
      0);
  }
  else
  {
    if ( (__int16)qword_180404B6A != 2 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x6E0,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        v3);
    LOBYTE(v3) = 0;
    Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings(xmmword_180404B00, v13, v22, v3, 0);
  }
  IsSampledIn = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v13[0],
                  v4,
                  v5);
  Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v24);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v22, v7, v8, v9);
  return IsSampledIn;
}
