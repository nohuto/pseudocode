/*
 * XREFs of ??_ETaskbarBadging@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180215E00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TaskbarBadging@Taskbar@SystemSettings@@UEAA@XZ @ 0x180215968 (--1TaskbarBadging@Taskbar@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Taskbar::TaskbarBadging *__fastcall SystemSettings::Taskbar::TaskbarBadging::`vector deleting destructor'(
        SystemSettings::Taskbar::TaskbarBadging *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarBadging::~TaskbarBadging(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
