/*
 * XREFs of ??_ELockScreenWidgetsList@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180141640
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1LockScreenWidgetsList@Personalization@SystemSettings@@UEAA@XZ @ 0x18013FFBC (--1LockScreenWidgetsList@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetsList *__fastcall SystemSettings::Personalization::LockScreenWidgetsList::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetsList *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetsList::~LockScreenWidgetsList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
