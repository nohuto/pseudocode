/*
 * XREFs of ??1CCollectionSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x180076E48
 * Callers:
 *     _SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppsCollectionSetting::RadialControllerCustomizedAppsCollectionSetting_::_1_::dtor$0 @ 0x1802B779D (_SystemSettings--RadialControllerSettings--RadialControllerCustomizedAppsCollectionSetting--Radi.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CCustomizeCursorSetting__::_1_::dtor$3 @ 0x1802BA634 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CCustomizeCursorSetting__--_1_--dtor$3.c)
 *     _SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::CDevicesRadialControllerGlobalToolList_::_1_::dtor$0 @ 0x1802BAA39 (_SystemSettings--RadialControllerSettings--CDevicesRadialControllerGlobalToolList--CDevicesRadia.c)
 *     _SystemSettings::RadialControllerSettings::CCustomAppToolCollection::CCustomAppToolCollection_::_1_::dtor$0 @ 0x1802BC873 (_SystemSettings--RadialControllerSettings--CCustomAppToolCollection--CCustomAppTool_ea_1802BC873.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::DataModel::CCollectionSetting::~CCollectionSetting(volatile signed __int64 **this)
{
  SystemSettings::DataModel::CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CCollectionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
