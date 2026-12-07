/*
 * XREFs of ??1TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAA@XZ
 * Callers:
 *     ??_GTouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z
 *     SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_touchKeyboardCustomThemeSingleton__
 * Callees:
 *     ??1?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 *     ??1?$unique_ptr@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@U?$default_delete@VTouchKeyboardCustomThemeItemModel@Personalization@SystemSettings@@@std@@@std@@QEAA@XZ
 *     ??1InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?Uninitialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::~TouchKeyboardCustomThemeSingleton(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this)
{
  bool v1; // zf
  SystemSettings::Personalization::InputProfileAvailabilityManager *v2; // rdi

  v1 = *((_BYTE *)this + 641) == 0;
  *(_QWORD *)this = &SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::`vftable';
  v2 = (SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *)((char *)this + 336);
  if ( !v1 )
  {
    SystemSettings::Personalization::InputProfileAvailabilityManager::Uninitialize((SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *)((char *)this + 336));
    *((_BYTE *)this + 641) = 0;
  }
  std::wstring::_Tidy_deallocate((__int64)this + 608);
  std::wstring::_Tidy_deallocate((__int64)this + 576);
  std::wstring::_Tidy_deallocate((__int64)this + 544);
  std::wstring::_Tidy_deallocate((__int64)this + 512);
  std::wstring::_Tidy_deallocate((__int64)this + 480);
  std::wstring::_Tidy_deallocate((__int64)this + 448);
  std::wstring::_Tidy_deallocate((__int64)this + 416);
  std::wstring::_Tidy_deallocate((__int64)this + 384);
  SystemSettings::Personalization::InputProfileAvailabilityManager::~InputProfileAvailabilityManager(v2);
  std::wstring::_Tidy_deallocate((__int64)this + 304);
  std::wstring::_Tidy_deallocate((__int64)this + 272);
  std::wstring::_Tidy_deallocate((__int64)this + 240);
  std::wstring::_Tidy_deallocate((__int64)this + 208);
  std::wstring::_Tidy_deallocate((__int64)this + 176);
  std::unique_ptr<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>::~unique_ptr<SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel>((__int64 (__fastcall ****)(_QWORD, __int64))this + 21);
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)this);
}
