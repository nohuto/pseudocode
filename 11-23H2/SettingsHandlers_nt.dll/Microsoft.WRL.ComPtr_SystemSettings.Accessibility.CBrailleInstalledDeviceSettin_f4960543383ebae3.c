/*
 * XREFs of ??1?$ComPtr@VCBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry__::_1_::dtor$0
 *     _Microsoft::WRL::Details::Make_SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting__::_1_::dtor$0
 *     _SystemSettings::Accessibility::CBrailleInstalledDevicesCollectionSetting::AddDeviceToUIList_::_1_::dtor$1
 *     _SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::CreateInstance_::_1_::dtor$0
 *     _SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::GetProperty_::_1_::dtor$10
 *     _SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::GetProperty_::_1_::dtor$11
 *     _SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::GetProperty_::_1_::dtor$39
 *     _SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::GetProperty_::_1_::dtor$41
 *     _SystemSettings::Accessibility::CBrailleInstalledDeviceSetting::GetProperty_::_1_::dtor$9
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CreateInstance_::_1_::dtor$0
 *     _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::_AddAppToUIList_::_1_::dtor$1
 *     _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::CreateInstance_::_1_::dtor$0
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCBrailleSelectDeviceSetting@Accessibility@SystemSettings@@@WRL@Microsoft@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleInstalledDeviceSetting>::~ComPtr<SystemSettings::Accessibility::CBrailleInstalledDeviceSetting>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<SystemSettings::Accessibility::CBrailleSelectDeviceSetting>::InternalRelease(a1);
}
