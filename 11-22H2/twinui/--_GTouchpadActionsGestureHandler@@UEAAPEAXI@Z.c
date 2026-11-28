/*
 * XREFs of ??_GTouchpadActionsGestureHandler@@UEAAPEAXI@Z @ 0x1800922B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchpadActionsGestureHandler@@UEAA@XZ @ 0x1800922F0 (--1TouchpadActionsGestureHandler@@UEAA@XZ.c)
 */

TouchpadActionsGestureHandler *__fastcall TouchpadActionsGestureHandler::`scalar deleting destructor'(
        TouchpadActionsGestureHandler *this,
        char a2)
{
  TouchpadActionsGestureHandler::~TouchpadActionsGestureHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
