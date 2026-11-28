/*
 * XREFs of ??1?$CGetValueAsyncHelper@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180035348
 * Callers:
 *     _SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::RadialControllerRemoveAppSetting_::_1_::dtor$0 @ 0x18025D96A (_SystemSettings--RadialControllerSettings--RadialControllerRemoveAppSetting--RadialControllerRem.c)
 *     _SystemSettings::ContinuumSetting::LaunchSoundOutputSettings::LaunchSoundOutputSettings_::_1_::dtor$0 @ 0x18026290D (_SystemSettings--ContinuumSetting--LaunchSoundOutputSettings--LaunchSoundOutputSettings_--_1_--d.c)
 *     _SystemSettings::DataModel::CAltActivationLaunchClient::CAltActivationLaunchClient_::_1_::dtor$0 @ 0x180264FF1 (_SystemSettings--DataModel--CAltActivationLaunchClient--CAltActivationLaunchClient_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::ContinuumSetting::LaunchConnectApp__::_1_::dtor$3 @ 0x180271271 (_Microsoft--WRL--Details--Make_SystemSettings--ContinuumSetting--LaunchConnectApp__--_1_--dtor$3.c)
 *     _SystemSettings::WorkplaceHandlers::CorpDeviceEmailDialog::CorpDeviceEmailDialog_::_1_::dtor$0 @ 0x180272C9D (_SystemSettings--WorkplaceHandlers--CorpDeviceEmailDialog--CorpDeviceEmailDialog_--_1_--dtor$0.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::CDevicesRadialControllerCustomTool_::_1_::dtor$0 @ 0x180276207 (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerCustomTool--CDev_ea_180276207.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CCustomAppToolCollectionEntry_::_1_::dtor$0 @ 0x180277774 (_SystemSettings--RadialControllerSettings--CCustomAppToolCollectionEntry--CCustomAppToolCollecti.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>::~CGetValueAsyncHelper<SystemSettings::DataModel::CActionSetting>(
        SystemSettings::DataModel::CSettingBase *this)
{
  SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
