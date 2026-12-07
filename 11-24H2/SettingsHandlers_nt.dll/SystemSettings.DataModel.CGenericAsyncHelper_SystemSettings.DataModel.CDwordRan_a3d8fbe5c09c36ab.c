/*
 * XREFs of ??1?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??1?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCBoolSetting_False@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CAnimationSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ??1CTrayIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ
 *     ??1SystemIconListItem@NotificationsDataModel@SystemSettings@@UEAA@XZ
 *     ??_G?$CGenericAsyncHelper@VCBoolSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     ??_G?$CGetValueAsyncHelper@V?$CGenericAsyncHelper@VCDwordRangeSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     _SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::CAutoHideConsciousScrollBarsSetting_::_1_::dtor$0
 * Callees:
 *     ??1?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>::~CGenericAsyncHelper<SystemSettings::DataModel::CDwordRangeSetting>(
        SystemSettings::DataModel::CSettingBase *this)
{
  _QWORD *v2; // rcx

  v2 = (_QWORD *)((char *)this + 216);
  *v2 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)v2);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
