/*
 * XREFs of CAsyncCallbackWithLambda__lambda_d87bb6e841689a33a8176d79960f4277___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     CAsyncCallbackWithLambda__lambda_d87bb6e841689a33a8176d79960f4277___::_CAsyncCallbackWithLambda__lambda_d87bb6e841689a33a8176d79960f4277___
 */

void *__fastcall CAsyncCallbackWithLambda__lambda_d87bb6e841689a33a8176d79960f4277___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CAsyncCallbackWithLambda__lambda_d87bb6e841689a33a8176d79960f4277___::_CAsyncCallbackWithLambda__lambda_d87bb6e841689a33a8176d79960f4277___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
