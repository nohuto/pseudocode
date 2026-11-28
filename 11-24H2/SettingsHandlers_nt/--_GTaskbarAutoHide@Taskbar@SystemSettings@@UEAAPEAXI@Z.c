/*
 * XREFs of ??_GTaskbarAutoHide@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180215DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TaskbarAutoHide@Taskbar@SystemSettings@@UEAA@XZ @ 0x1802158E8 (--1TaskbarAutoHide@Taskbar@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Taskbar::TaskbarAutoHide *__fastcall SystemSettings::Taskbar::TaskbarAutoHide::`scalar deleting destructor'(
        SystemSettings::Taskbar::TaskbarAutoHide *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarAutoHide::~TaskbarAutoHide(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
