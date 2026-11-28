/*
 * XREFs of ??1CRadioInstanceListBase@DataModel@SystemSettings@@UEAA@XZ @ 0x180208388
 * Callers:
 *     ??1CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ @ 0x1802082A8 (--1CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??_GCRadioInstanceListBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180208540 (--_GCRadioInstanceListBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _SystemSettings::DataModel::CBluetoothRadioInstanceList::CBluetoothRadioInstanceList_::_1_::dtor$0 @ 0x1802C6671 (_SystemSettings--DataModel--CBluetoothRadioInstanceList--CBluetoothRadioInstanceList_--_1_--dtor.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180029020 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32Equalit.c)
 */

void __fastcall SystemSettings::DataModel::CRadioInstanceListBase::~CRadioInstanceListBase(
        SystemSettings::DataModel::CRadioInstanceListBase *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((volatile signed __int64 **)this + 35);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 6);
  SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::~CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>(this);
}
