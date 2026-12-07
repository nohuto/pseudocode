/*
 * XREFs of ??1CRadioInstanceListBase@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??1CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ
 *     ??_GCRadioInstanceListBase@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     _SystemSettings::DataModel::CBluetoothRadioInstanceList::CBluetoothRadioInstanceList_::_1_::dtor$0
 * Callees:
 *     ??1?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall SystemSettings::DataModel::CRadioInstanceListBase::~CRadioInstanceListBase(
        SystemSettings::DataModel::CRadioInstanceListBase *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((volatile signed __int64 **)this + 35);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 6);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
