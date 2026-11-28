/*
 * XREFs of ??_GTouchpadGestureComponent@@UEAAPEAXI@Z @ 0x18008E888
 * Callers:
 *     ??_ETouchpadGestureComponent@@WBI@EAAPEAXI@Z @ 0x1800F5280 (--_ETouchpadGestureComponent@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1TouchpadGestureComponent@@UEAA@XZ @ 0x18008E8C8 (--1TouchpadGestureComponent@@UEAA@XZ.c)
 */

TouchpadGestureComponent *__fastcall TouchpadGestureComponent::`scalar deleting destructor'(
        TouchpadGestureComponent *this,
        char a2)
{
  TouchpadGestureComponent::~TouchpadGestureComponent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
