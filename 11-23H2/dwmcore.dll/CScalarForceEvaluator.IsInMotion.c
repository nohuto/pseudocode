/*
 * XREFs of ?IsInMotion@CScalarForceEvaluator@@QEBA_NXZ
 * Callers:
 *     ?CalculateValue@CNaturalAnimation@@AEAAXPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?IsInMotion@CExpressionForce@@UEBA_NXZ
 *     ?IsInMotion@CNaturalAnimationScalarForceAdapater@@UEBA_NXZ
 *     ?IsInMotion@CScalarForce@@UEBA_NXZ
 * Callees:
 *     <none>
 */

bool __fastcall CScalarForceEvaluator::IsInMotion(CScalarForceEvaluator *this)
{
  return *((float *)this + 14) <= COERCE_FLOAT(*((_DWORD *)this + 3) & _xmm)
      || *((float *)this + 15) <= COERCE_FLOAT(*((_DWORD *)this + 5) & _xmm);
}
