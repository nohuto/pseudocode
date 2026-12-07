/*
 * XREFs of _TouchGestureComponent::TouchGestureComponent_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VTouchGestureProcessor@@U?$default_delete@VTouchGestureProcessor@@@std@@@std@@QEAA@XZ
 */

void __fastcall TouchGestureComponent::TouchGestureComponent_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::unique_ptr<TouchGestureProcessor>::~unique_ptr<TouchGestureProcessor>(
    (TouchGestureProcessor **)(*(_QWORD *)(a2 + 48) + 88LL),
    a2);
}
