/*
 * XREFs of ??_ELockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180141600
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA@XZ @ 0x18013FF2C (--1LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetsEnabled *__fastcall SystemSettings::Personalization::LockScreenWidgetsEnabled::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetsEnabled *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetsEnabled::~LockScreenWidgetsEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
