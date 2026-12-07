/*
 * XREFs of ??_G?$heap_implements@VTouchGestureComponent@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_ETouchGestureComponent@@WCA@EAAPEAXI@Z
 * Callees:
 *     ??1TouchGestureComponent@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

TouchGestureComponent *__fastcall winrt::impl::heap_implements<TouchGestureComponent>::`scalar deleting destructor'(
        TouchGestureComponent *a1,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  TouchGestureComponent::~TouchGestureComponent(a1, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
