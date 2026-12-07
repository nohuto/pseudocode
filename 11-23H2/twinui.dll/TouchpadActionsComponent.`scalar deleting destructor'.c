/*
 * XREFs of ??_GTouchpadActionsComponent@@UEAAPEAXI@Z
 * Callers:
 *     ??_ETouchpadActionsComponent@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1TouchpadActionsComponent@@UEAA@XZ
 */

TouchpadActionsComponent *__fastcall TouchpadActionsComponent::`scalar deleting destructor'(
        TouchpadActionsComponent *this,
        char a2)
{
  TouchpadActionsComponent::~TouchpadActionsComponent(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
