/*
 * XREFs of ??_ETaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180191450
 * Callers:
 *     ??_ETaskbarSettingsSingleton@Taskbar@SystemSettings@@WKI@EAAPEAXI@Z @ 0x180191380 (--_ETaskbarSettingsSingleton@Taskbar@SystemSettings@@WKI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAA@XZ @ 0x18019125C (--1TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Taskbar::TaskbarSettingsSingleton *__fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::`vector deleting destructor'(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton::~TaskbarSettingsSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
