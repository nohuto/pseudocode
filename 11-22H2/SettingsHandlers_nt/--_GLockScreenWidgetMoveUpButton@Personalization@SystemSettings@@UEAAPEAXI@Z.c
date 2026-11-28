/*
 * XREFs of ??_GLockScreenWidgetMoveUpButton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801414C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@UEAA@XZ @ 0x18013FBFC (--1LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetMoveUpButton *__fastcall SystemSettings::Personalization::LockScreenWidgetMoveUpButton::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetMoveUpButton *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetMoveUpButton::~LockScreenWidgetMoveUpButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
