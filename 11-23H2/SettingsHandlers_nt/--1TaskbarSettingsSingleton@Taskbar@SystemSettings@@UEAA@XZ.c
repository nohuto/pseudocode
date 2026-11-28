/*
 * XREFs of ??1TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801BDA08
 * Callers:
 *     ??_ETaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801BDBD0 (--_ETaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAAPEAXI@Z.c)
 *     SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__ @ 0x18027BFD0 (SystemSettings--Taskbar--_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1SmartCookie@@QEAA@XZ @ 0x1801BD9E4 (--1SmartCookie@@QEAA@XZ.c)
 */

void __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::~TaskbarSettingsSingleton(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  SmartCookie::~SmartCookie((SystemSettings::Taskbar::TaskbarSettingsSingleton *)((char *)this + 248));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
  *((_DWORD *)this + 53) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
}
