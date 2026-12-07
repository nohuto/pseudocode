/*
 * XREFs of ?Release@CExpressionForce@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$CMILRefCountBaseT@UIAccelerator@@@@UEAAKXZ
 */

__int64 __fastcall CExpressionForce::Release(__int64 a1)
{
  return CMILRefCountBaseT<IAccelerator>::Release((volatile signed __int32 *)(a1 - 16));
}
