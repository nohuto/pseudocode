/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___::_InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___
 */

__int64 __fastcall CSafeElementProxy::InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___::_InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
