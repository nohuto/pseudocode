/*
 * XREFs of ??_ELockScreenWidgetPicker@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180141500
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1LockScreenWidgetPicker@Personalization@SystemSettings@@UEAA@XZ @ 0x18013FC80 (--1LockScreenWidgetPicker@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetPicker *__fastcall SystemSettings::Personalization::LockScreenWidgetPicker::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetPicker *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetPicker::~LockScreenWidgetPicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
