/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___::_InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___::_scalar_deleting_destructor_
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___::_InvokeHelper__lambda_a7c425f9bb579477a676c4b9c8a08c31___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = off_180454F08;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 16));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
