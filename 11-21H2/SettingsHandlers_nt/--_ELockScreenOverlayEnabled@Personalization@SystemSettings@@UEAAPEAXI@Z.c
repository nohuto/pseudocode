/*
 * XREFs of ??_ELockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18011FDA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAA@XZ @ 0x18011FC7C (--1LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenOverlayEnabled *__fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenOverlayEnabled *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenOverlayEnabled::~LockScreenOverlayEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
