/*
 * XREFs of ??1?$unique_ptr@VTouchGestureProcessor@@U?$default_delete@VTouchGestureProcessor@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _TouchGestureComponent::TouchGestureComponent_::_1_::dtor$1
 * Callees:
 *     ??1TouchGestureProcessor@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall std::unique_ptr<TouchGestureProcessor>::~unique_ptr<TouchGestureProcessor>(
        TouchGestureProcessor **a1,
        __int64 a2)
{
  TouchGestureProcessor *v2; // rbx

  v2 = *a1;
  if ( *a1 )
  {
    TouchGestureProcessor::~TouchGestureProcessor(*a1, a2);
    operator delete(v2);
  }
}
