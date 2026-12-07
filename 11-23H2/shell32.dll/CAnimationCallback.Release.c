/*
 * XREFs of ?Release@CAnimationCallback@@UEAAKXZ
 * Callers:
 *     ??$SafeRelease@VCAnimationCallback@@@@YAXPEAPEAVCAnimationCallback@@@Z
 * Callees:
 *     ??_ECAnimationCallback@@UEAAPEAXI@Z
 */

__int64 __fastcall CAnimationCallback::Release(CAnimationCallback *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 7);
  if ( !v1 && this )
  {
    CAnimationCallback::`vector deleting destructor'(this, 1);
  }
  return v1;
}
