/*
 * XREFs of ?Release@CMesh2DEffect@@UEAAKXZ
 * Callers:
 *     ?Release@CMesh2DEffect@@W7EAAKXZ
 *     ?Release@CMesh2DEffect@@WBA@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 */

__int64 __fastcall CMesh2DEffect::Release(CMesh2DEffect *this)
{
  return CMILRefCountBaseT<IMILRefCount>::InternalRelease((volatile signed __int32 *)this + 4);
}
