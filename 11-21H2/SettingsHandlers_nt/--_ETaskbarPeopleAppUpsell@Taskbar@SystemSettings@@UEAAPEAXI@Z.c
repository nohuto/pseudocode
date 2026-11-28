/*
 * XREFs of ??_ETaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x18018C9F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA@XZ @ 0x18018C6D0 (--1TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Taskbar::TaskbarPeopleAppUpsell *__fastcall SystemSettings::Taskbar::TaskbarPeopleAppUpsell::`vector deleting destructor'(
        SystemSettings::Taskbar::TaskbarPeopleAppUpsell *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarPeopleAppUpsell::~TaskbarPeopleAppUpsell(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
