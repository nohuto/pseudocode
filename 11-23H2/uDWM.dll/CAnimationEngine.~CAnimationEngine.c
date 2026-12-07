/*
 * XREFs of ??1CAnimationEngine@@AEAA@XZ
 * Callers:
 *     ?MoveTransitionAndTouchVisualToFront@CWindowList@@QEAAJXZ
 *     ?Release@CAnimationEngine@@UEAAKXZ
 *     ?UpdateScene@CWindowList@@UEAAJXZ
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 */

void __fastcall CAnimationEngine::~CAnimationEngine(CAnimationEngine *this)
{
  *(_QWORD *)this = &CAnimationEngine::`vftable';
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)this + 9);
  DynArrayImpl<0>::~DynArrayImpl<0>((_QWORD *)this + 5);
}
