/*
 * XREFs of ??1CCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@UEAA@XZ @ 0x18019D0B0
 * Callers:
 *     ??_ECCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18019D110 (--_ECCorpDeviceNotificationSingletonInstance@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     _dynamic_atexit_destructor_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x18027BDE0 (_dynamic_atexit_destructor_for__SystemSettings--DataModel--CCorpDeviceNotificationSingleton--_co.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::~CCorpDeviceNotificationSingletonInstance(
        SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance *this)
{
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 224);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 200);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 176);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
}
