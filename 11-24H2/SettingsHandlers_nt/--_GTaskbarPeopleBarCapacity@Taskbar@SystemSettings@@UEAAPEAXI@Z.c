/*
 * XREFs of ??_GTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180215F40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAA@XZ @ 0x180215C20 (--1TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Taskbar::TaskbarPeopleBarCapacity *__fastcall SystemSettings::Taskbar::TaskbarPeopleBarCapacity::`scalar deleting destructor'(
        SystemSettings::Taskbar::TaskbarPeopleBarCapacity *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarPeopleBarCapacity::~TaskbarPeopleBarCapacity(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
