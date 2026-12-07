/*
 * XREFs of ?Release@CHolographicExclusivePresentData@@UEAAKXZ
 * Callers:
 *     ?Release@CHolographicExclusivePresentData@@W7EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@@@IEAAKXZ
 */

__int64 __fastcall CHolographicExclusivePresentData::Release(CHolographicExclusivePresentData *this)
{
  return CMILRefCountBaseT<IUnknown>::InternalRelease((volatile signed __int32 *)this + 2);
}
