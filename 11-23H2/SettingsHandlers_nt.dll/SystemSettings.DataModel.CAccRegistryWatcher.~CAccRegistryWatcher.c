/*
 * XREFs of ??1CAccRegistryWatcher@DataModel@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_ECAccRegistryWatcher@DataModel@SystemSettings@@UEAAPEAXI@Z
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_allKeyboardRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ColorFilteringRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_cursorIndicatorRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MagnifierRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcherNoRoam__
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OSKRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_SpeakForMeRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_VoiceAccessRegistryWatcher__
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__liveCaptionsRegistryWatcher__
 * Callees:
 *     ??1?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall SystemSettings::DataModel::CAccRegistryWatcher::~CAccRegistryWatcher(
        SystemSettings::DataModel::CAccRegistryWatcher *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
}
