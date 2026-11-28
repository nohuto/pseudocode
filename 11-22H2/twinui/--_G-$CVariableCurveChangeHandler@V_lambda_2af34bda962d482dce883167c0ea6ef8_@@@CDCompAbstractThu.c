/*
 * XREFs of ??_G?$CVariableCurveChangeHandler@V_lambda_2af34bda962d482dce883167c0ea6ef8_@@@CDCompAbstractThumbnail@@UEAAPEAXI@Z @ 0x18020A1C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CVariableCurveChangeHandler@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThumbnail@@UEAA@XZ @ 0x1802098E8 (--1-$CVariableCurveChangeHandler@V_lambda_466f052378d1758faf07b0052541d127_@@@CDCompAbstractThum.c)
 */

void *__fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_2af34bda962d482dce883167c0ea6ef8_>::`scalar deleting destructor'(
        void *a1,
        char a2)
{
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_466f052378d1758faf07b0052541d127_>::~CVariableCurveChangeHandler<_lambda_466f052378d1758faf07b0052541d127_>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
