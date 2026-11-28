/*
 * XREFs of ??_GShoulderTapAudio@Taskbar@SystemSettings@@UEAAPEAXI@Z @ 0x18018C8B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1ShoulderTapAudio@Taskbar@SystemSettings@@UEAA@XZ @ 0x18018C378 (--1ShoulderTapAudio@Taskbar@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Taskbar::ShoulderTapAudio *__fastcall SystemSettings::Taskbar::ShoulderTapAudio::`scalar deleting destructor'(
        SystemSettings::Taskbar::ShoulderTapAudio *this,
        char a2)
{
  SystemSettings::Taskbar::ShoulderTapAudio::~ShoulderTapAudio(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
