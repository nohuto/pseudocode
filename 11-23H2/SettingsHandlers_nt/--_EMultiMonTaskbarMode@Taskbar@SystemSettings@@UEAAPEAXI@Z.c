/*
 * XREFs of ??_EMultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x1801B9B60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAA@XZ @ 0x1801B9668 (--1MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Taskbar::MultiMonTaskbarMode *__fastcall SystemSettings::Taskbar::MultiMonTaskbarMode::`vector deleting destructor'(
        SystemSettings::Taskbar::MultiMonTaskbarMode *this,
        char a2)
{
  SystemSettings::Taskbar::MultiMonTaskbarMode::~MultiMonTaskbarMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
