/*
 * XREFs of ?GetDhmRegion@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180283864
 * Callers:
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1802C5FD0 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AJPEA_W@Z$1?PolicyManager_FreeStringValue@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180177180 (--1-$unique_storage@U-$resource_policy@PEA_WP6AJPEA_W@Z$1-PolicyManager_FreeStringValue@@YAJ0@ZU.c)
 *     IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent @ 0x18017CA44 (IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::DevHealthMonTenant::GetDhmRegion(_QWORD *a1)
{
  int PolicyString; // eax
  wchar_t *v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  wchar_t *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = 0LL;
  if ( IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
  {
    if ( IsPolicyManager_IsPolicySetByMobileDeviceManagerPresent() )
    {
      PolicyString = PolicyManager_GetPolicyString(
                       L"DeviceHealthMonitoring",
                       L"ConfigDeviceHealthMonitoringUploadDestination",
                       &v6);
      if ( PolicyString < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD1,
          (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\devhealthmontenant.cpp",
          (const char *)(unsigned int)PolicyString);
    }
  }
  v3 = L"Default";
  if ( v6 )
    v3 = v6;
  std::wstring::wstring(a1, v3);
  wil::details::unique_storage<wil::details::resource_policy<wchar_t *,long (*)(wchar_t *),&long PolicyManager_FreeStringValue(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,long (*)(wchar_t *),&long PolicyManager_FreeStringValue(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>(&v6);
  return a1;
}
