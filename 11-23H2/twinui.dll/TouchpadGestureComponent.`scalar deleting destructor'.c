/*
 * XREFs of ??_GTouchpadGestureComponent@@UEAAPEAXI@Z
 * Callers:
 *     ??_ETouchpadGestureComponent@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1TouchpadGestureComponent@@UEAA@XZ
 */

TouchpadGestureComponent *__fastcall TouchpadGestureComponent::`scalar deleting destructor'(
        TouchpadGestureComponent *this,
        char a2)
{
  TouchpadGestureComponent::~TouchpadGestureComponent(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
