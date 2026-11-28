/*
 * XREFs of ?HandleNotification@CMagnifierDisplayCountSetting@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800C9F30
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??$_Destroy_range@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPEAUMagnifierMonitorInfo@DataModel@SystemSettings@@QEAU123@AEAV?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@0@@Z @ 0x1800C40C8 (--$_Destroy_range@V-$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@YAXPE.c)
 *     ?EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV?$vector@UMagnifierMonitorInfo@DataModel@SystemSettings@@V?$allocator@UMagnifierMonitorInfo@DataModel@SystemSettings@@@std@@@std@@@Z @ 0x1800C77DC (-EnumerateMonitors@MagnifierDisplayTech@DataModel@SystemSettings@@SAXAEAV-$vector@UMagnifierMoni.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800CE1BC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MPMZ@@@details@wil@@QEAA_NW4Repor.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CMagnifierDisplayCountSetting::HandleNotification(__int64 a1, __int64 a2)
{
  unsigned int v4; // r8d
  SystemSettings::DataModel::MagnifierMonitorInfo *v5; // rbx
  unsigned __int64 v6; // rax
  SystemSettings::DataModel::MagnifierMonitorInfo *v7[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MPMZ>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MPMZ>::GetImpl'::`2'::impl);
  if ( *(_DWORD *)(a2 + 8) == 126 )
  {
    *(_OWORD *)v7 = 0LL;
    v8 = 0LL;
    SystemSettings::DataModel::MagnifierDisplayTech::EnumerateMonitors((__int64)v7);
    v5 = v7[0];
    v6 = 0xEEEEEEEEEEEEEEEFuLL * ((v7[1] - v7[0]) >> 3);
    if ( v6 != *(_QWORD *)(a1 + 32) )
    {
      *(_QWORD *)(a1 + 32) = v6;
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 248),
        (const WCHAR *)&stru_180356F60,
        v4);
    }
    if ( v5 )
    {
      std::_Destroy_range<std::allocator<SystemSettings::DataModel::MagnifierMonitorInfo>>(v5, v7[1]);
      std::_Deallocate<16,0>(v5, 8 * ((v8 - (__int64)v5) >> 3));
    }
  }
}
