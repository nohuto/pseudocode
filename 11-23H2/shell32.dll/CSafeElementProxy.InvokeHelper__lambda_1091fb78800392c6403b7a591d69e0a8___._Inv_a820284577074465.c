/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___::_InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___::_scalar_deleting_destructor_
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___::_InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &off_1806DCF68;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 32));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
