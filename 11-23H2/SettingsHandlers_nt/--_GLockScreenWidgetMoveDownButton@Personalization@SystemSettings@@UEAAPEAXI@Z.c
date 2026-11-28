/*
 * XREFs of ??_GLockScreenWidgetMoveDownButton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180141480
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@UEAA@XZ @ 0x18013FB78 (--1LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::LockScreenWidgetMoveDownButton *__fastcall SystemSettings::Personalization::LockScreenWidgetMoveDownButton::`scalar deleting destructor'(
        SystemSettings::Personalization::LockScreenWidgetMoveDownButton *this,
        char a2)
{
  SystemSettings::Personalization::LockScreenWidgetMoveDownButton::~LockScreenWidgetMoveDownButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
