/*
 * XREFs of ?bIsZero@EFLOAT@@QEBAHXZ
 * Callers:
 *     ?bComputeUnits@EXFORMOBJ@@QEAAHJPEAVPOINTFL@@PEAVEFLOAT@@1@Z
 *     ?bInverse@EXFORMOBJ@@QEAAHAEAVMATRIX@@@Z
 *     ?bMultiply@EXFORMOBJ@@QEAAHPEAVMATRIX@@0K@Z
 *     vConvertXformToMatrix
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall EFLOAT::bIsZero(EFLOAT *this)
{
  return *(float *)this == 0.0;
}
