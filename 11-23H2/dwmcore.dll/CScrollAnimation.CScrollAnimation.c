/*
 * XREFs of ??0CScrollAnimation@@QEAA@PEAVCComposition@@@Z
 * Callers:
 *     ??0CInteractionTrackerPositionAnimation@@QEAA@PEAVCComposition@@@Z
 *     ?EnsureInteractionAnimations@CInteractionTracker@@AEAAJXZ
 * Callees:
 *     ??0CBaseExpression@@QEAA@PEAVCComposition@@@Z
 */

CScrollAnimation *__fastcall CScrollAnimation::CScrollAnimation(CScrollAnimation *this, struct CComposition *a2)
{
  CBaseExpression::CBaseExpression(this, a2);
  *(_QWORD *)this = &CScrollAnimation::`vftable';
  *((_QWORD *)this + 50) = 0LL;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_DWORD *)this + 106) = 0;
  return this;
}
