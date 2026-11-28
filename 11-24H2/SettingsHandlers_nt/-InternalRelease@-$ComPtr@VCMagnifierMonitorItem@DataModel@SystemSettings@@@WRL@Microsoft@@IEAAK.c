/*
 * XREFs of ?InternalRelease@?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CA690
 * Callers:
 *     ??$MakeAndInitialize@VCMagnifierMonitorItem@DataModel@SystemSettings@@V123@AEAIPEBGPEBGAEAKPEBGAEA_NAEAW4MagnifierMonitorHint@23@AEB_NAEB_NAEBI@Details@WRL@Microsoft@@YAJPEAPEAVCMagnifierMonitorItem@DataModel@SystemSettings@@AEAI$$QEAPEBG2AEAK2AEA_NAEAW4MagnifierMonitorHint@45@AEB_N6AEBI@Z @ 0x1800C38CC (--$MakeAndInitialize@VCMagnifierMonitorItem@DataModel@SystemSettings@@V123@AEAIPEBGPEBGAEAKPEBGA.c)
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@@0@@Z @ 0x1800C4138 (--$_Destroy_range@V-$allocator@V-$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@M.c)
 *     ??1?$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800C57C0 (--1-$ComPtr@VCMagnifierMonitorItem@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800CAB18 (-PopulateMonitorList@CMagnifierMonitorListSetting@DataModel@SystemSettings@@AEAAJ_N@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@DataModel@SystemSettings@@UISettingItemTelemetry@56@UISettingsAppNotification@56@UISettingItem2@56@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180037AD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UISettingItem@Data.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CMagnifierMonitorItem>::InternalRelease(
        volatile signed __int64 **a1)
{
  volatile signed __int64 *v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::ISettingItem,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>::Release(v1);
  }
  return result;
}
