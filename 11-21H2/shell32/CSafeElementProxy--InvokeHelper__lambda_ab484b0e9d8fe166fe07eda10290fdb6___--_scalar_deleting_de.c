/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_ab484b0e9d8fe166fe07eda10290fdb6___::_scalar_deleting_destructor_ @ 0x1804ED4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_ab484b0e9d8fe166fe07eda10290fdb6___::_InvokeHelper__lambda_ab484b0e9d8fe166fe07eda10290fdb6___ @ 0x1804ECEC0 (CSafeElementProxy--InvokeHelper__lambda_ab484b0e9d8fe166fe07eda10290fdb6___--_InvokeHelper__lamb.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_ab484b0e9d8fe166fe07eda10290fdb6___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_ab484b0e9d8fe166fe07eda10290fdb6___::_InvokeHelper__lambda_ab484b0e9d8fe166fe07eda10290fdb6___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
