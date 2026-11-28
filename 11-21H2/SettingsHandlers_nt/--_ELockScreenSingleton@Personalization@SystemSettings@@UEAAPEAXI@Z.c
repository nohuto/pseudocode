/*
 * XREFs of ??_ELockScreenSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18014C260
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1LockScreenSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x18014C204 (--1LockScreenSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenSingleton *__fastcall SystemSettings::Personalization::LockScreenSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenSingleton *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenSingleton::~LockScreenSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
