/*
 * XREFs of ??1LockScreenSingleton@Personalization@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_ELockScreenSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_LockScreenSingleton__
 * Callees:
 *     ??1?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall SystemSettings::Personalization::LockScreenSingleton::~LockScreenSingleton(
        SystemSettings::Personalization::LockScreenSingleton *this)
{
  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
}
