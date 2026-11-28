/*
 * XREFs of ??_GCCrossSlideGestureProvider@@UEAAPEAXI@Z @ 0x180110E10
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCrossSlideGestureProvider@@UEAA@XZ @ 0x180110D82 (--1CCrossSlideGestureProvider@@UEAA@XZ.c)
 */

CCrossSlideGestureProvider *__fastcall CCrossSlideGestureProvider::`scalar deleting destructor'(
        CCrossSlideGestureProvider *this,
        char a2)
{
  CCrossSlideGestureProvider::~CCrossSlideGestureProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
