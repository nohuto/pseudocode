/*
 * XREFs of ?GetDhmScope@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180026AA4
 * Callers:
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x180026588 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18017CA44 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::DevHealthMonTenant::GetDhmScope(__int64 a1)
{
  int PolicyString; // eax
  const wchar_t *v3; // rdx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  const wchar_t *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( (unsigned __int8)IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
  {
    if ( (unsigned __int8)IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
    {
      PolicyString = PolicyManager_GetPolicyString(L"DeviceHealthMonitoring", L"ConfigDeviceHealthMonitoringScope", &v7);
      if ( PolicyString < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xBB,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\tenant\\devhealthmontenant.cpp",
          (const char *)(unsigned int)PolicyString,
          v5);
    }
  }
  v3 = L"Default";
  if ( v7 )
    v3 = v7;
  std::wstring::wstring(a1, v3);
  if ( v7 )
    PolicyManager_FreeStringValue();
  return a1;
}
