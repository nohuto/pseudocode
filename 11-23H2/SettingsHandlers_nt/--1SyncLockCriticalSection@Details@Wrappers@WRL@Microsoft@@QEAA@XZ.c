/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180024E44
 * Callers:
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::Register_::_1_::dtor$0 @ 0x18025C89A (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettings--RadialCon.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::Register_::_1_::dtor$1 @ 0x18025C8AC (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_18025C8AC.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::Unregister_::_1_::dtor$0 @ 0x18025CB28 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_18025CB28.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoBackground_::_1_::dtor$0 @ 0x18025CB3A (_SystemSettings--StorageSenseHandlers--CAppInfo--GetLogoBackground_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSingletonHelper_SystemSettings::RadialControllerSettings::RadialControllerNotificationItem_&_::_Initialization_::_1_::dtor$1 @ 0x18025CB98 (_SystemSettings--DataModel--CSingletonHelper_SystemSettings--RadialControllerSettin_ea_18025CB98.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetName_::_1_::dtor$0 @ 0x180260083 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetName_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Taskbar::TaskbarSettingsNotification_::Unregister_::_1_::dtor$2 @ 0x180260095 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Taskbar--TaskbarSettingsNotifi.c)
 *     _SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Personalization::ThemeOperation_::Unregister_::_1_::dtor$2 @ 0x180262642 (_SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Personalization--ThemeOperatio.c)
 *     _SystemSettings::DataModel::CAsyncListSetting_SystemSettings::DataModel::CInputMethod_long_(__cdecl_)(SystemSettings::DataModel::SettingDBItem_const___SystemSettings::DataModel::ISettingItem____)_::GetValue_::_1_::dtor$1 @ 0x18026506B (_SystemSettings--DataModel--CAsyncListSetting_SystemSettings--DataModel--CInputMeth_ea_18026506B.c)
 *     _SystemSettings::DataModel::CActivationTroubleshooter::Invoke_::_1_::dtor$0 @ 0x1802650EF (_SystemSettings--DataModel--CActivationTroubleshooter--Invoke_--_1_--dtor$0.c)
 *     _SystemSettings::StorageSenseHandlers::CAppListHelper::EnumerateAppSettingItems_::_1_::dtor$0 @ 0x1802651B5 (_SystemSettings--StorageSenseHandlers--CAppListHelper--EnumerateAppSettingItems_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex_::_1_::dtor$0 @ 0x1802652B7 (_SystemSettings--DataModel--CRadioInstanceListBase--GetRadioInstanceIndex_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CDefaultInputMethodListSetting::HandleNotification_::_1_::dtor$2 @ 0x180266D78 (_SystemSettings--DataModel--CDefaultInputMethodListSetting--HandleNotification_--_1_--dtor$2.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName_::_1_::dtor$0 @ 0x180268504 (_SystemSettings--StorageSenseHandlers--CAppInfo--GetPackageFullName_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceRadioChange_::_1_::dtor$0 @ 0x180273BC5 (_SystemSettings--DataModel--CRadioInstanceListBase--OnInstanceRadioChange_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceRemove_::_1_::dtor$0 @ 0x180273BD7 (_SystemSettings--DataModel--CRadioInstanceListBase--OnInstanceRemove_--_1_--dtor$0.c)
 *     _SystemSettings::StorageSenseHandlers::CAppInfo::GetAppId_::_1_::dtor$0 @ 0x18027868A (_SystemSettings--StorageSenseHandlers--CAppInfo--GetAppId_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection *this)
{
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(this);
}
