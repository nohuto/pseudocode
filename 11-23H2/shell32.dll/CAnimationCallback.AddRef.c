/*
 * XREFs of ?AddRef@CAnimationCallback@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAnimationCallback::AddRef(CAnimationCallback *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 7);
}
