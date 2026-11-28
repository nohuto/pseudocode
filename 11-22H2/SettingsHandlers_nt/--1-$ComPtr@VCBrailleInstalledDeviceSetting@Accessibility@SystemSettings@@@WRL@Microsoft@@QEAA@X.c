/*
 * XREFs of ??1?$ComPtr@VCBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x180034550
 * Callers:
 *     _SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::AddDeviceToUIList_::_1_::dtor$1 @ 0x18025E20A (_SystemSettings--Accessibility--CBrailleInstalledDevicesCollectionSetting--AddDeviceToUIList_--_.c)
 *     _SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::CreateInstance_::_1_::dtor$0 @ 0x18025E27C (_SystemSettings--Accessibility--CBrailleInstalledDeviceSetting--CreateInstance_--_1_--dtor$0.c)
 *     _SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::GetProperty_::_1_::dtor$9 @ 0x18025E2CA (_SystemSettings--Accessibility--CBrailleInstalledDeviceSetting--GetProperty_--_1_--dtor$9.c)
 *     _SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::GetProperty_::_1_::dtor$10 @ 0x18025E69C (_SystemSettings--Accessibility--CBrailleInstalledDeviceSetting--GetProperty_--_1_--dtor$10.c)
 *     _SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::GetProperty_::_1_::dtor$11 @ 0x18025E6AE (_SystemSettings--Accessibility--CBrailleInstalledDeviceSetting--GetProperty_--_1_--dtor$11.c)
 *     _SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::GetProperty_::_1_::dtor$39 @ 0x18025E6C0 (_SystemSettings--Accessibility--CBrailleInstalledDeviceSetting--GetProperty_--_1_--dtor$39.c)
 *     _SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::GetProperty_::_1_::dtor$41 @ 0x18025E6D2 (_SystemSettings--Accessibility--CBrailleInstalledDeviceSetting--GetProperty_--_1_--dtor$41.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting__::_1_::dtor$0 @ 0x180275E9F (_Microsoft--WRL--Details--Make_SystemSettings--RadialControllerSettings--RadialControllerRemoveA.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::CreateInstance_::_1_::dtor$0 @ 0x180276002 (_SystemSettings--RadialControllerSettings--RadialControllerCustomizedAppSetting--CreateInstance_.c)
 *     _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::_AddAppToUIList_::_1_::dtor$1 @ 0x1802760E3 (_SystemSettings--RadialControllerSettings--RadialControllerCustomizedAppsCollection_ea_1802760E3.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CreateInstance_::_1_::dtor$0 @ 0x18027616F (_SystemSettings--RadialControllerSettings--CCustomAppToolCollectionEntry--CreateInstance_--_1_--.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry__::_1_::dtor$0 @ 0x1802776A5 (_Microsoft--WRL--Details--Make_SystemSettings--RadialControllerSettings--RadialControllerNewCust.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry__::_1_::dtor$0 @ 0x180277735 (_Microsoft--WRL--Details--Make_SystemSettings--RadialControllerSettings--CCustomApp_ea_180277735.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleInstalledDeviceSetting>::~ComPtr<SystemSettings::Accessibility::CBrailleInstalledDeviceSetting>()
{
  return Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease();
}
