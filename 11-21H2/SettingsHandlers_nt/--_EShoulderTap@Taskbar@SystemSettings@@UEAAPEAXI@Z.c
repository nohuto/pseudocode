/*
 * XREFs of ??_EShoulderTap@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x18018C870
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1ShoulderTap@Taskbar@SystemSettings@@UEAA@XZ @ 0x18018C2D8 (--1ShoulderTap@Taskbar@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Taskbar::ShoulderTap *__fastcall SystemSettings::Taskbar::ShoulderTap::`vector deleting destructor'(
        SystemSettings::Taskbar::ShoulderTap *this,
        char a2)
{
  SystemSettings::Taskbar::ShoulderTap::~ShoulderTap(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
