/*
 * XREFs of ??_GTouchpadActionsManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchpadActionsManager@@UEAA@XZ
 */

TouchpadActionsManager *__fastcall TouchpadActionsManager::`scalar deleting destructor'(
        TouchpadActionsManager *this,
        char a2)
{
  TouchpadActionsManager::~TouchpadActionsManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
