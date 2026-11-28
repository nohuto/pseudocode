/*
 * XREFs of ??_GTouchpadSettingsManager@@UEAAPEAXI@Z @ 0x180015660
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchpadActionsManager@@UEAA@XZ @ 0x1800156A0 (--1TouchpadActionsManager@@UEAA@XZ.c)
 */

TouchpadSettingsManager *__fastcall TouchpadSettingsManager::`scalar deleting destructor'(
        TouchpadSettingsManager *this,
        char a2)
{
  TouchpadActionsManager::~TouchpadActionsManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
