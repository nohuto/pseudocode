/*
 * XREFs of ??_E?$heap_implements@VTouchEdgeGestureManager@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$heap_implements@VTouchEdgeGestureManager@@@impl@winrt@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1TouchEdgeGestureManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

TouchEdgeGestureManager *__fastcall winrt::impl::heap_implements<TouchEdgeGestureManager>::`vector deleting destructor'(
        TouchEdgeGestureManager *a1,
        char a2)
{
  TouchEdgeGestureManager::~TouchEdgeGestureManager(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
