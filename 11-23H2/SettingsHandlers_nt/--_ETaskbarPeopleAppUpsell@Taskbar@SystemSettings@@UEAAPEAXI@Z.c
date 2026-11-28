/*
 * XREFs of ??_ETaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801B9D20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801B9A3C (--1TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA@XZ.c)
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
