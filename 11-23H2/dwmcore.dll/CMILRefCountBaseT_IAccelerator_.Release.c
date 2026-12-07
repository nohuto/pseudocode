/*
 * XREFs of ?Release@?$CMILRefCountBaseT@UIAccelerator@@@@UEAAKXZ
 * Callers:
 *     ?Release@CExpressionForce@@WBA@EAAKXZ
 * Callees:
 *     ?InternalRelease@?$CMILRefCountBaseT@UIAccelerator@@@@IEAAKXZ
 */

// attributes: thunk
__int64 __fastcall CMILRefCountBaseT<IAccelerator>::Release(volatile signed __int32 *a1)
{
  return CMILRefCountBaseT<IAccelerator>::InternalRelease(a1);
}
