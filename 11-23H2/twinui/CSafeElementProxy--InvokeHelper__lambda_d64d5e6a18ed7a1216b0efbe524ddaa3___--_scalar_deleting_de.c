/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::_scalar_deleting_destructor_ @ 0x180432E70
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::_InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___ @ 0x180432D70 (CSafeElementProxy--InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___--_InvokeHelper__lamb.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___::_InvokeHelper__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
