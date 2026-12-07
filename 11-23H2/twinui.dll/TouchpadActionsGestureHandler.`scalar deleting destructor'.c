/*
 * XREFs of ??_GTouchpadActionsGestureHandler@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchpadActionsGestureHandler@@UEAA@XZ
 */

TouchpadActionsGestureHandler *__fastcall TouchpadActionsGestureHandler::`scalar deleting destructor'(
        TouchpadActionsGestureHandler *this,
        char a2)
{
  TouchpadActionsGestureHandler::~TouchpadActionsGestureHandler(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
