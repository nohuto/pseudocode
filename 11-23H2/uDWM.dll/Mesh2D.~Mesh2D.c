/*
 * XREFs of ??1Mesh2D@@QEAA@XZ
 * Callers:
 *     ?UpdateInstructions@CTetherVisual@@IEAAJXZ
 *     ?UpdateVisual@CTouchDragVisual@@AEAAJXZ
 *     _CTetherVisual::UpdateInstructions_::_1_::dtor$0
 *     _CTouchDragVisual::UpdateVisual_::_1_::dtor$0
 *     _CTouchDragVisual::UpdateVisual_::_1_::dtor$1
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 */

void __fastcall Mesh2D::~Mesh2D(Mesh2D *this)
{
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)this + 8);
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)this + 4);
  DynArrayImpl<0>::~DynArrayImpl<0>(this);
}
