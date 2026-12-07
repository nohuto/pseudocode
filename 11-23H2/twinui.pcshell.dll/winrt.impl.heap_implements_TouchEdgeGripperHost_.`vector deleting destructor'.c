/*
 * XREFs of ??_E?$heap_implements@VTouchEdgeGripperHost@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchEdgeGripperHost@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

TouchEdgeGripperHost *__fastcall winrt::impl::heap_implements<TouchEdgeGripperHost>::`vector deleting destructor'(
        TouchEdgeGripperHost *a1,
        __int64 a2)
{
  char v2; // bl

  v2 = a2;
  TouchEdgeGripperHost::~TouchEdgeGripperHost(a1, a2);
  if ( (v2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
