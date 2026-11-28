/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_ae492113950eb1012bd3ec5557614424___::_InvokeHelper__lambda_ae492113950eb1012bd3ec5557614424___ @ 0x1804ECF08
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_ae492113950eb1012bd3ec5557614424___::_scalar_deleting_destructor_ @ 0x1804ED510 (CSafeElementProxy--InvokeHelper__lambda_ae492113950eb1012bd3ec5557614424___--_scalar_deleting_de.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1804EFC14 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_ae492113950eb1012bd3ec5557614424___::_InvokeHelper__lambda_ae492113950eb1012bd3ec5557614424___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &off_18064AEA0;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 24));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
