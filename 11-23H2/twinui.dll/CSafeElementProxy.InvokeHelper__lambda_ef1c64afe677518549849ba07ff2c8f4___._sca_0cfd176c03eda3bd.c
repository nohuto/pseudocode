/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_ef1c64afe677518549849ba07ff2c8f4___::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeHelper__lambda_ef1c64afe677518549849ba07ff2c8f4___::_InvokeHelper__lambda_ef1c64afe677518549849ba07ff2c8f4___
 */

__int64 __fastcall CSafeElementProxy::InvokeHelper__lambda_ef1c64afe677518549849ba07ff2c8f4___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_ef1c64afe677518549849ba07ff2c8f4___::_InvokeHelper__lambda_ef1c64afe677518549849ba07ff2c8f4___(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
