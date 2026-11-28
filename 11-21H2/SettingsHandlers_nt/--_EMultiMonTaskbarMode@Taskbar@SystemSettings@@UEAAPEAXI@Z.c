/*
 * XREFs of ??_EMultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x18018C830
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAA@XZ @ 0x18018C21C (--1MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAA@XZ.c)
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
