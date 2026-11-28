/*
 * XREFs of ??_ELockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180141540
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAA@XZ @ 0x18013FD3C (--1LockScreenWidgetRemoveButton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetRemoveButton *__fastcall SystemSettings::Personalization::LockScreenWidgetRemoveButton::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetRemoveButton *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetRemoveButton::~LockScreenWidgetRemoveButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
