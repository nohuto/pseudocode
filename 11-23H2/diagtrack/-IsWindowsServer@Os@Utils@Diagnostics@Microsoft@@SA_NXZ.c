/*
 * XREFs of ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180164638
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800B4708 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180150784 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800EBCDC (-GetDeviceClass@Os@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char Microsoft::Diagnostics::Utils::Os::IsWindowsServer(void)
{
  char v0; // bl
  void **v1; // rcx
  void *v3[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v4; // [rsp+30h] [rbp-28h]
  unsigned __int64 v5; // [rsp+38h] [rbp-20h]

  v0 = 0;
  v3[0] = 0LL;
  v4 = 0LL;
  v5 = 7LL;
  if ( (int)Microsoft::Diagnostics::Utils::Os::GetDeviceClass(v3) >= 0 )
  {
    v1 = v3;
    if ( v5 >= 8 )
      v1 = (void **)v3[0];
    v0 = std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v1, v4, L"Windows.Server", 14LL);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v3);
  return v0;
}
