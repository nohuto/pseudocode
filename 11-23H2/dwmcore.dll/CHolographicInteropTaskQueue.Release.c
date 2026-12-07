/*
 * XREFs of ?Release@CHolographicInteropTaskQueue@@UEAAKXZ
 * Callers:
 *     ?Release@CWARPDrawListEntry@@WEA@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CHolographicInteropTaskQueue::Release(volatile signed __int32 *this)
{
  return CMILRefCountBaseT<IMILRefCount>::InternalRelease(this);
}
