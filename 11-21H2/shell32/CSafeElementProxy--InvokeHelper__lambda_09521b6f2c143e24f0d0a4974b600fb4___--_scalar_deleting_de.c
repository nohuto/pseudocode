/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_09521b6f2c143e24f0d0a4974b600fb4___::_scalar_deleting_destructor_ @ 0x1804ED490
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     CSafeElementProxy::InvokeHelper__lambda_09521b6f2c143e24f0d0a4974b600fb4___::_InvokeHelper__lambda_09521b6f2c143e24f0d0a4974b600fb4___ @ 0x1804ECE8C (CSafeElementProxy--InvokeHelper__lambda_09521b6f2c143e24f0d0a4974b600fb4___--_InvokeHelper__lamb.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_09521b6f2c143e24f0d0a4974b600fb4___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_09521b6f2c143e24f0d0a4974b600fb4___::_InvokeHelper__lambda_09521b6f2c143e24f0d0a4974b600fb4___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
