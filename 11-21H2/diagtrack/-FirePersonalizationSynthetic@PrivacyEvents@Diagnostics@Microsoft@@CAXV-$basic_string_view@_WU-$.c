/*
 * XREFs of ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802C34FC
 * Callers:
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F2804 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     _lambda_5cfa56185ed09df2da6c175d129bfcdf_::operator() @ 0x1802C306C (_lambda_5cfa56185ed09df2da6c175d129bfcdf_--operator().c)
 *     _lambda_e671d1de267f5b044269499a563b8cab_::operator() @ 0x1802C31D8 (_lambda_e671d1de267f5b044269499a563b8cab_--operator().c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802C3C48 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180268964 (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic(__m128i *a1)
{
  _QWORD *v2; // rdx
  int *v3; // rax
  const char *v4; // r9
  __int16 v5; // [rsp+40h] [rbp-4C8h]
  __m128i v6; // [rsp+50h] [rbp-4B8h] BYREF
  int v7; // [rsp+60h] [rbp-4A8h] BYREF
  _QWORD v8[5]; // [rsp+68h] [rbp-4A0h] BYREF
  _BYTE v9[273]; // [rsp+90h] [rbp-478h] BYREF
  __int16 v10; // [rsp+1A1h] [rbp-367h]
  __int128 v11; // [rsp+490h] [rbp-78h]
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+0h]

  if ( (qword_180404B60 & 4) != 0 && (qword_180404B60 & 0x1000) != 0 )
  {
    v6.m128i_i64[0] = (__int64)L"TailoredExperiencesWithDiagnosticDataUpdate";
    v6.m128i_i64[1] = 43LL;
    try
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v9,
        (__int64)&v6,
        2048LL,
        0x800000000000LL,
        1,
        2,
        0);
      v11 = s_microsoftPartnerGroupId;
      LOBYTE(v5) = 1;
      HIBYTE(v5) = ((unsigned __int16)(qword_180404B6A - 3) <= 1u) + 1;
      v10 = v5;
      v6 = *a1;
      v2 = std::wstring::wstring(v8, &v6);
      Microsoft::Diagnostics::ITriggerInst::SetUserSid((__int64)v9, (__int64)v2);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v8);
      v6 = 0LL;
      v3 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             &v7,
             (__int64)&v6);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v9,
        *v3);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v9);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x17D,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\privacyevents.cpp",
        v4);
    }
  }
}
