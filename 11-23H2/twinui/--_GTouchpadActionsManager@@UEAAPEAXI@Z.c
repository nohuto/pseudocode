/*
 * XREFs of ??_GTouchpadActionsManager@@UEAAPEAXI@Z @ 0x1800920E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchpadActionsManager@@UEAA@XZ @ 0x180092120 (--1TouchpadActionsManager@@UEAA@XZ.c)
 */

TouchpadActionsManager *__fastcall TouchpadActionsManager::`scalar deleting destructor'(
        TouchpadActionsManager *this,
        char a2)
{
  TouchpadActionsManager::~TouchpadActionsManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
