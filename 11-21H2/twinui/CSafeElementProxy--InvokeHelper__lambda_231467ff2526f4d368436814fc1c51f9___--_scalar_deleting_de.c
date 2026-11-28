/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::_scalar_deleting_destructor_ @ 0x180371360
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::_InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___ @ 0x180371188 (CSafeElementProxy--InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___--_InvokeHelper__lamb.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::_InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
