/*
 * XREFs of ??1?$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18002D930
 * Callers:
 *     _SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::RadialControllerRemoveAppSetting_::_1_::dtor$0 @ 0x180236BA0 (_SystemSettings--RadialControllerSettings--RadialControllerRemoveAppSetting--RadialControllerRem.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::ContinuumSetting::LaunchConnectApp__::_1_::dtor$3 @ 0x18023B863 (_Microsoft--WRL--Details--Make_SystemSettings--ContinuumSetting--LaunchConnectApp__--_1_--dtor$3.c)
 *     _SystemSettings::WorkplaceHandlers::CAccountEnthusiast::CAccountEnthusiast_::_1_::dtor$0 @ 0x18023D897 (_SystemSettings--WorkplaceHandlers--CAccountEnthusiast--CAccountEnthusiast_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::CorpDeviceEmailDialog_::_1_::dtor$0 @ 0x18023F2F8 (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--CorpDeviceEmailDialog_--_1_--dtor$0.c)
 *     _SystemSettings::Speech::AddVoicesAction::AddVoicesAction_::_1_::dtor$0 @ 0x18023F552 (_SystemSettings--Speech--AddVoicesAction--AddVoicesAction_--_1_--dtor$0.c)
 *     _SystemSettings::Input::CInputTouchpadResetAction::CreateInstance_::_1_::dtor$5 @ 0x18024623C (_SystemSettings--Input--CInputTouchpadResetAction--CreateInstance_--_1_--dtor$5.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::CDevicesRadialControllerCustomTool_::_1_::dtor$0 @ 0x180247DE0 (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerCustomTool--CDevicesRadialCon.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CCustomAppToolCollectionEntry_::_1_::dtor$0 @ 0x180249510 (_SystemSettings--RadialControllerSettings--CCustomAppToolCollectionEntry--CCustomAppToolCollecti.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rcx

  v5 = a1[26];
  if ( v5 )
  {
    a1[26] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(
           a1,
           a2,
           a3,
           a4);
}
