/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___::_InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___ @ 0x180137A5C
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___::_scalar_deleting_destructor_ @ 0x180137F10 (CSafeElementProxy--InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___--_scalar_deleting_de.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x180589244 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___::_InvokeHelper__lambda_1091fb78800392c6403b7a591d69e0a8___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &off_1806DCEA8;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 32));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
