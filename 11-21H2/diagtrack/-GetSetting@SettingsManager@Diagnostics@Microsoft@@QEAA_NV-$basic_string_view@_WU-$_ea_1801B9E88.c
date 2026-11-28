/*
 * XREFs of ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1801B9E88
 * Callers:
 *     ?PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D8F24 (-PopulateFromSettings@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@AEAUDifferentialPrivacyField@23@AEA_J@Z @ 0x18027BA1C (-ProcessNumericMeanField@DifferentialPrivacyManager@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18002CDD4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?HandleInvalidSetting@SettingsManager@Diagnostics@Microsoft@@AEAAXJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18016B44C (-HandleInvalidSetting@SettingsManager@Diagnostics@Microsoft@@AEAAXJV-$basic_string_view@_WU-$cha.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_KE_N@Z @ 0x180197668 (--$ToUIntTStrict@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_.c)
 */

char __fastcall Microsoft::Diagnostics::SettingsManager::GetSetting(__int64 a1, __m128i *a2)
{
  char v4; // bl
  int v6; // eax
  _QWORD *v7; // rdx
  __m128i v8; // [rsp+20h] [rbp-50h] BYREF
  __m128i v9; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v10[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+50h] [rbp-20h]
  unsigned __int64 v12; // [rsp+58h] [rbp-18h]

  v4 = 0;
  v11 = 0LL;
  v12 = 7LL;
  LOWORD(v10[0]) = 0;
  v8 = *a2;
  if ( Microsoft::Diagnostics::SettingsManager::GetSetting(a1, &v8, v10) )
  {
    v6 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned __int64>(v10);
    if ( v6 >= 0 )
    {
      v4 = 1;
    }
    else
    {
      v7 = v10;
      if ( v12 >= 8 )
        v7 = (_QWORD *)v10[0];
      v8.m128i_i64[0] = (__int64)v7;
      v8.m128i_i64[1] = v11;
      v9 = *a2;
      Microsoft::Diagnostics::SettingsManager::HandleInvalidSetting(a1, (unsigned int)v6, &v9);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10);
    return v4;
  }
  else
  {
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v10);
    return 0;
  }
}
