/*
 * XREFs of ??_GLockScreenWidgetMoveUpButton@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::LockScreenWidgetMoveUpButton *__fastcall SystemSettings::Personalization::LockScreenWidgetMoveUpButton::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetMoveUpButton *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetMoveUpButton::~LockScreenWidgetMoveUpButton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
