/*
 * XREFs of ??1TouchKeyboardThemeInfo@TouchKeyboardExperienceManager@@QEAA@XZ
 * Callers:
 *     ??1TouchKeyboardExperienceManager@@EEAA@XZ
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$34
 *     _TouchKeyboardExperienceManager::TouchKeyboardExperienceManager_::_1_::dtor$35
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall TouchKeyboardExperienceManager::TouchKeyboardThemeInfo::~TouchKeyboardThemeInfo(
        TouchKeyboardExperienceManager::TouchKeyboardThemeInfo *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 480);
  std::wstring::_Tidy_deallocate((__int64)this + 448);
  std::wstring::_Tidy_deallocate((__int64)this + 416);
  std::wstring::_Tidy_deallocate((__int64)this + 384);
  std::wstring::_Tidy_deallocate((__int64)this + 352);
  std::wstring::_Tidy_deallocate((__int64)this + 320);
  std::wstring::_Tidy_deallocate((__int64)this + 288);
  std::wstring::_Tidy_deallocate((__int64)this + 256);
  std::wstring::_Tidy_deallocate((__int64)this + 224);
  std::wstring::_Tidy_deallocate((__int64)this + 192);
  std::wstring::_Tidy_deallocate((__int64)this + 160);
  std::wstring::_Tidy_deallocate((__int64)this + 128);
  std::wstring::_Tidy_deallocate((__int64)this + 96);
  std::wstring::_Tidy_deallocate((__int64)this + 64);
  std::wstring::_Tidy_deallocate((__int64)this + 32);
  std::wstring::_Tidy_deallocate((__int64)this);
}
