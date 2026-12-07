/*
 * XREFs of ?Release@CHolographicFrameProcessor@@UEAAKXZ
 * Callers:
 *     ?Release@CHolographicFrameProcessor@@W7EAAKXZ
 *     ?Release@CHolographicFrameProcessor@@WCA@EAAKXZ
 *     ?Release@CHolographicFrameProcessor@@WCI@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@@@IEAAKXZ
 */

__int64 __fastcall CHolographicFrameProcessor::Release(CHolographicFrameProcessor *this)
{
  return CMILRefCountBaseT<IUnknown>::InternalRelease((volatile signed __int32 *)this + 2);
}
