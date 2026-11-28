/*
 * XREFs of CSafeElementProxy::InvokeHelper__lambda_09521b6f2c143e24f0d0a4974b600fb4___::_InvokeHelper__lambda_09521b6f2c143e24f0d0a4974b600fb4___ @ 0x1804ECE8C
 * Callers:
 *     CSafeElementProxy::InvokeHelper__lambda_09521b6f2c143e24f0d0a4974b600fb4___::_scalar_deleting_destructor_ @ 0x1804ED490 (CSafeElementProxy--InvokeHelper__lambda_09521b6f2c143e24f0d0a4974b600fb4___--_scalar_deleting_de.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1804EFC14 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void **__fastcall CSafeElementProxy::InvokeHelper__lambda_09521b6f2c143e24f0d0a4974b600fb4___::_InvokeHelper__lambda_09521b6f2c143e24f0d0a4974b600fb4___(
        __int64 a1)
{
  void **result; // rax

  *(_QWORD *)a1 = &off_18064AEB0;
  CSafeElementProxy::Release(*(CSafeElementProxy **)(a1 + 32));
  result = &ISafeElementProxyInvokeHelper::`vftable';
  *(_QWORD *)a1 = &ISafeElementProxyInvokeHelper::`vftable';
  return result;
}
