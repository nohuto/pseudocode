/*
 * XREFs of ??_ELockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180141440
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAA@XZ @ 0x18013FAF0 (--1LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetCustomizeButton *__fastcall SystemSettings::Personalization::LockScreenWidgetCustomizeButton::`vector deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetCustomizeButton *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetCustomizeButton::~LockScreenWidgetCustomizeButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
