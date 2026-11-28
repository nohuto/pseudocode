/*
 * XREFs of ??_E?$CVariableCurveChangeHandler@V_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_@@@CDCompAbstractThumbnail@@UEAAPEAXI@Z @ 0x1801ED470
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CVariableCurveChangeHandler@V_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_@@@CDCompAbstractThumbnail@@UEAA@XZ @ 0x1801EC624 (--1-$CVariableCurveChangeHandler@V_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_@@@CDCompAbstractThum.c)
 */

void *__fastcall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_>::`vector deleting destructor'(
        void *a1,
        char a2)
{
  CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_>::~CVariableCurveChangeHandler<_lambda_fd6e2b44fe1ba16d8f7967cfe93f1e32_>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
