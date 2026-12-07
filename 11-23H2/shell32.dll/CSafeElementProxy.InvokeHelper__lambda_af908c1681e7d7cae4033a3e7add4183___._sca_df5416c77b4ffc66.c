/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     CSafeElementProxy::InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___::_InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___::_InvokeHelper__lambda_af908c1681e7d7cae4033a3e7add4183___((__int64)a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
