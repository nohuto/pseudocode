/*
 * XREFs of ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180026A48
 * Callers:
 *     ?GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA?AUClientAttributes@Flighting@Internal@Windows@winrt@@XZ @ 0x180026588 (-GetQueryParametersMap@SettingsDownloader@Diagnostics@Microsoft@@SA-AUClientAttributes@Flighting.c)
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x180046A4C (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800E2300 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     _lambda_215bbca940f114bde548b36396cfa048_::operator() @ 0x1801754D4 (_lambda_215bbca940f114bde548b36396cfa048_--operator().c)
 *     _lambda_5a91b6d60cbb6c3a08174234d5c348d4_::operator() @ 0x18028319C (_lambda_5a91b6d60cbb6c3a08174234d5c348d4_--operator().c)
 *     ?NotifySettingUpdate@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ @ 0x180283930 (-NotifySettingUpdate@DevHealthMonTenant@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x180283BA4 (-UpdateTenantFromMdm@DevHealthMonTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VUploadEndpointType@23@@Z @ 0x1802C5FD0 (-GetEventTargetUrl@AsimovEndpointConfig@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::Tenant::IsEnabled(Microsoft::Diagnostics::Tenant *this)
{
  struct _Mtx_internal_imp_t *v1; // rbx
  int v3; // eax
  char v4; // di

  v1 = (Microsoft::Diagnostics::Tenant *)((char *)this + 8);
  v3 = _Mtx_lock((Microsoft::Diagnostics::Tenant *)((char *)this + 8));
  if ( v3 )
  {
    std::_Throw_C_error(v3);
    __debugbreak();
    JUMPOUT(0x180026A9DLL);
  }
  v4 = *((_BYTE *)this + 88);
  _Mtx_unlock(v1);
  return v4;
}
