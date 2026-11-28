/*
 * XREFs of ??_EMultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x180215CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAA@XZ @ 0x1802156CC (--1MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAA@XZ.c)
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
