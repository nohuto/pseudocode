/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_ef1c64afe677518549849ba07ff2c8f4___::_InvokeHelper__lambda_ef1c64afe677518549849ba07ff2c8f4___
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_ef1c64afe677518549849ba07ff2c8f4___::_scalar_deleting_destructor_
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_ef1c64afe677518549849ba07ff2c8f4___::_InvokeHelper__lambda_ef1c64afe677518549849ba07ff2c8f4___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = off_180454FD8;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 16));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
