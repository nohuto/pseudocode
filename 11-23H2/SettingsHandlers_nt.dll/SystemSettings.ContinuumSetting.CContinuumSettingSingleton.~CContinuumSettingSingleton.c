/*
 * XREFs of ??1CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_ECContinuumSettingSingleton@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ?_StopTimer@CContinuumSettingSingleton@ContinuumSetting@SystemSettings@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall SystemSettings::ContinuumSetting::CContinuumSettingSingleton::~CContinuumSettingSingleton(
        SystemSettings::ContinuumSetting::CContinuumSettingSingleton *this)
{
  *(_QWORD *)this = &SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vftable';
  SystemSettings::ContinuumSetting::CContinuumSettingSingleton::_StopTimer(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
}
