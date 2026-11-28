/*
 * XREFs of ??_ETaskbarPeople@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801B9CE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TaskbarPeople@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801B99BC (--1TaskbarPeople@Taskbar@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Taskbar::TaskbarPeople *__fastcall SystemSettings::Taskbar::TaskbarPeople::`vector deleting destructor'(
        SystemSettings::Taskbar::TaskbarPeople *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarPeople::~TaskbarPeople(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
