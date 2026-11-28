/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_ef1c64afe677518549849ba07ff2c8f4___::_scalar_deleting_destructor_ @ 0x180397460
 * Callers:
 *     <none>
 * Callees:
 *     CSafeElementProxy::InvokeHelper__lambda_ef1c64afe677518549849ba07ff2c8f4___::_InvokeHelper__lambda_ef1c64afe677518549849ba07ff2c8f4___ @ 0x18039704C (CSafeElementProxy--InvokeHelper__lambda_ef1c64afe677518549849ba07ff2c8f4___--_InvokeHelper__lamb.c)
 */

void *__fastcall CSafeElementProxy::InvokeHelper__lambda_ef1c64afe677518549849ba07ff2c8f4___::_scalar_deleting_destructor_(
        void *a1,
        char a2)
{
  CSafeElementProxy::InvokeHelper__lambda_ef1c64afe677518549849ba07ff2c8f4___::_InvokeHelper__lambda_ef1c64afe677518549849ba07ff2c8f4___((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
