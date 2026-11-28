/*
 * XREFs of ??_ETaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180215F00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA@XZ @ 0x180215BA0 (--1TaskbarPeopleAppUpsell@Taskbar@SystemSettings@@UEAA@XZ.c)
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
