/*
 * XREFs of ?Release@CSpectreCallbackRenderer@@UEAAKXZ
 * Callers:
 *     ?Release@CSpectreCallbackRenderer@@W7EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 */

__int64 __fastcall CSpectreCallbackRenderer::Release(CSpectreCallbackRenderer *this)
{
  return CMILRefCountBaseT<IMILRefCount>::InternalRelease((volatile signed __int32 *)this + 2);
}
