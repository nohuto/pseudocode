/*
 * XREFs of ??_ETaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     ??_ETaskbarSettingsSingleton@Taskbar@SystemSettings@@WOI@EAAPEAXI@Z
 * Callees:
 *     ??1TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Taskbar::TaskbarSettingsSingleton *__fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::`vector deleting destructor'(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton::~TaskbarSettingsSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
