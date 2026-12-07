/*
 * XREFs of ??_GTaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Taskbar::TaskbarPeopleBarCapacity *__fastcall SystemSettings::Taskbar::TaskbarPeopleBarCapacity::`scalar deleting destructor'(
        SystemSettings::Taskbar::TaskbarPeopleBarCapacity *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarPeopleBarCapacity::~TaskbarPeopleBarCapacity(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
