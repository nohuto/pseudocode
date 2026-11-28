/*
 * XREFs of ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAE@Z @ 0x180017234
 * Callers:
 *     ?LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180016CD8 (-LoadTriggerCriteria@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1801273B0 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 *     ?DeterminePiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@CA?AVPiiScrubbingMode@23@XZ @ 0x1802AF37C (-DeterminePiiScrubbingMode@PiiScrubberManager@Diagnostics@Microsoft@@CA-AVPiiScrubbingMode@23@XZ.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x1802B5838 (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 *     ?Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802B6420 (-Update@RegexRE2PrivacyGuardPattern@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18003B1FC (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?HandleInvalidSetting@SettingsManager@Diagnostics@Microsoft@@AEAAXJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180139F68 (-HandleInvalidSetting@SettingsManager@Diagnostics@Microsoft@@AEAAXJV-$basic_string_view@_WU-$cha.c)
 *     ??$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAEE_N@Z @ 0x18014CE5C (--$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SettingsManager::GetSetting(__int64 a1, __int128 *a2, __int64 a3)
{
  char v6; // bl
  unsigned int v8; // r10d
  __int128 v9; // [rsp+20h] [rbp-60h] BYREF
  __int128 v10; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v12[2]; // [rsp+50h] [rbp-30h] BYREF
  __m128i si128; // [rsp+60h] [rbp-20h]

  v6 = 0;
  v12[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v9 = *a2;
  if ( (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting(a1, &v9, v12) )
  {
    if ( (int)Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned char>(v12, a3) >= 0 )
    {
      v6 = 1;
    }
    else
    {
      v9 = *(_OWORD *)std::wstring::operator std::wstring_view(v12, v11);
      v10 = *a2;
      ((void (__fastcall *)(__int64, _QWORD, __int128 *, __int128 *))Microsoft::Diagnostics::SettingsManager::HandleInvalidSetting)(
        a1,
        v8,
        &v10,
        &v9);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
    return v6;
  }
  else
  {
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
    return 0;
  }
}
