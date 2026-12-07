/*
 * XREFs of ?Release@CManipulationContext@@UEAAKXZ
 * Callers:
 *     ?Release@CHolographicManager@@W7EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 */

__int64 __fastcall CManipulationContext::Release(CManipulationContext *this)
{
  return CMILRefCountBaseT<IMILRefCount>::InternalRelease((volatile signed __int32 *)this + 2);
}
