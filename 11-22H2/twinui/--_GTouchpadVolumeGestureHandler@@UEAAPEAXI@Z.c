/*
 * XREFs of ??_GTouchpadVolumeGestureHandler@@UEAAPEAXI@Z @ 0x180091EA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchpadVolumeGestureHandler@@UEAA@XZ @ 0x180091EE0 (--1TouchpadVolumeGestureHandler@@UEAA@XZ.c)
 */

TouchpadVolumeGestureHandler *__fastcall TouchpadVolumeGestureHandler::`scalar deleting destructor'(
        TouchpadVolumeGestureHandler *this,
        char a2)
{
  TouchpadVolumeGestureHandler::~TouchpadVolumeGestureHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
