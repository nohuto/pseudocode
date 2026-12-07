/*
 * XREFs of ??1CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_EAeroSnapSingleton@MultiTasking@SystemSettings@@UEAAPEAXI@Z
 *     ??_ECTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z
 *     ??_GCInputTouchPadSingleton@Input@SystemSettings@@UEAAPEAXI@Z
 *     SystemSettings::Input::_dynamic_atexit_destructor_for__g_InputTouchPadSingleton__
 *     SystemSettings::MultiTasking::_dynamic_atexit_destructor_for__g_AeroSnapSingleton__
 *     SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TraySettingsSingleton__
 * Callees:
 *     ??1?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::~CTraySettingsSingleton(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
}
