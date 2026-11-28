/*
 * XREFs of ??_ETaskbarBadging@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801B9C20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TaskbarBadging@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801B9804 (--1TaskbarBadging@Taskbar@SystemSettings@@UEAA@XZ.c)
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
