/*
 * XREFs of ??_GTaskbarLocation@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801B9CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TaskbarLocation@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801B9920 (--1TaskbarLocation@Taskbar@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Taskbar::TaskbarLocation *__fastcall SystemSettings::Taskbar::TaskbarLocation::`scalar deleting destructor'(
        SystemSettings::Taskbar::TaskbarLocation *this,
        char a2)
{
  SystemSettings::Taskbar::TaskbarLocation::~TaskbarLocation(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
