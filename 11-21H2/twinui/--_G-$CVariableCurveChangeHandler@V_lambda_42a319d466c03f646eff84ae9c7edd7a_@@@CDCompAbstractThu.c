/*
 * XREFs of ??_G?$CVariableCurveChangeHandler@V_lambda_42a319d466c03f646eff84ae9c7edd7a_@@@CDCompAbstractThumbnail@@UEAAPEAXI@Z @ 0x1801ED430
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CVariableCurveChangeHandler@V_lambda_87b0f62ff495f97ee5523d7ae078fef4_@@@CDCompAbstractThumbnail@@UEAA@XZ @ 0x1801EC5D4 (--1-$CVariableCurveChangeHandler@V_lambda_87b0f62ff495f97ee5523d7ae078fef4_@@@CDCompAbstractThum.c)
 */

void *__fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_42a319d466c03f646eff84ae9c7edd7a_>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_87b0f62ff495f97ee5523d7ae078fef4_>::~CVariableCurveChangeHandler<_lambda_87b0f62ff495f97ee5523d7ae078fef4_>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
