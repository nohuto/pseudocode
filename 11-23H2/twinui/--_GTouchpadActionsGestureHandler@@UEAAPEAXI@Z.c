/*
 * XREFs of ??_GTouchpadActionsGestureHandler@@UEAAPEAXI@Z @ 0x180092160
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchpadActionsGestureHandler@@UEAA@XZ @ 0x1800921A0 (--1TouchpadActionsGestureHandler@@UEAA@XZ.c)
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
