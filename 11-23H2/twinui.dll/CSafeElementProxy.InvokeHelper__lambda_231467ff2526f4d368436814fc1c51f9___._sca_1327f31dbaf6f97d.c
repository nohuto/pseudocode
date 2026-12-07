/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::_InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___
 */

__int64 __fastcall CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___::_InvokeHelper__lambda_231467ff2526f4d368436814fc1c51f9___(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
