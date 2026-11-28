/*
 * XREFs of ??1CSettingBase@DataModel@SystemSettings@@UEAA@XZ @ 0x180024D90
 * Callers:
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x1800249E8 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 *     ??_GCSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180025310 (--_GCSettingBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??1CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800723C0 (--1CMagnifierLensSizeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??1CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAA@XZ @ 0x180161888 (--1CopilotHWKeyAppItem@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ??1?$EventSource@U?$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x180024ABC (--1-$EventSource@U-$VectorChangedEventHandler@PEAUISettingItem@DataModel@SystemSettings@@@Collec.c)
 */

void __fastcall SystemSettings::DataModel::CSettingBase::~CSettingBase(SystemSettings::DataModel::CSettingBase *this)
{
  Microsoft::WRL::EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<SystemSettings::DataModel::ISettingItem *>,Microsoft::WRL::InvokeModeOptions<-2>>::~EventSource<Windows::Foundation::Collections::VectorChangedEventHandler<SystemSettings::DataModel::ISettingItem *>,Microsoft::WRL::InvokeModeOptions<-2>>((__int64 *)this + 16);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>((__int64)this);
}
