/*
 * XREFs of ??1CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800BAC5C
 * Callers:
 *     ??_ECTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800BAE60 (--_ECTraySettingsSingleton@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCInputTouchPadSingleton@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801A7640 (--_GCInputTouchPadSingleton@Input@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_EAeroSnapSingleton@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801C6600 (--_EAeroSnapSingleton@MultiTasking@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TraySettingsSingleton__ @ 0x18027B6F0 (SystemSettings--NotificationsDataModel--_dynamic_atexit_destructor_for__g_TraySettingsSingleton_.c)
 *     SystemSettings::Input::_dynamic_atexit_destructor_for__g_InputTouchPadSingleton__ @ 0x18027BE70 (SystemSettings--Input--_dynamic_atexit_destructor_for__g_InputTouchPadSingleton__.c)
 *     SystemSettings::MultiTasking::_dynamic_atexit_destructor_for__g_AeroSnapSingleton__ @ 0x18027BFF0 (SystemSettings--MultiTasking--_dynamic_atexit_destructor_for__g_AeroSnapSingleton__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::~CTraySettingsSingleton(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
}
